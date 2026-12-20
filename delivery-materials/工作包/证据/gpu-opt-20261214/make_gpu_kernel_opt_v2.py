# -*- coding: utf-8 -*-
"""Generate the optimized GPU kernel (bit-exact) from the baseline student_mini.cu.

Design notes
------------
The reference implementation routes every rounding step through helpers marked
__attribute__((noinline, optnone)) (and through an opaque magnitude helper, so
the SPIR-V optimizer cannot fold the idiom into s_abs, whose symbols the locked
Vortex kernel library does not provide).  That makes each rounding step a real
call plus a branch chain.

This kernel keeps the exact same arithmetic but rewrites the round-half-to-even
step as the branchless identity

    rne(p / 2^s) = (p + (2^(s-1) - 1) + ((p >> s) & 1)) >> s

which is valid for negative p because >> is an arithmetic (floor) shift, and
needs no magnitude, no call and no branch.  Everything else is hoisting of
per-record scale decompositions and unrolling of the fixed-width hot loops.
"""
import io, sys

SRC = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/'
       '13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu')
DST = sys.argv[1] if len(sys.argv) > 1 else '/mnt/c/1/course-plan/run/wp5-gpu/student_mini_opt.cu'
s = io.open(SRC, encoding='utf-8').read()
orig_len = len(s)

def rep(old, new, tag):
    global s
    n = s.count(old)
    if n != 1:
        raise SystemExit('MISS(%d) %s: %s' % (n, tag, old[:70]))
    s = s.replace(old, new)

# ---------------------------------------------------------------- byte loads
rep('''__device__ static uint32_t word(const uint8_t *p, unsigned i) {
    p+=4*i;
    return (uint32_t)p[0]|((uint32_t)p[1]<<8)|((uint32_t)p[2]<<16)|((uint32_t)p[3]<<24);
}''',
    '''__device__ static uint32_t word(const uint8_t *p, unsigned i) {
    // Records are 1936 B (16 x 121) and every buffer is 256-B aligned, so the
    // wire record is 4-B aligned; one load replaces four byte loads.
    return *(const uint32_t *)(p + 4u * i);
}''', 'word')

# ------------------------------------------------------------- dot products
rep('''__device__ static int32_t dot(const int8_t *a,const int8_t *b,unsigned n) {
    int32_t sum=0;
    for(unsigned j=0;j<n;++j)sum+=(int32_t)a[j]*b[j];
    return sum;
}''',
    '''__device__ static int32_t dot(const int8_t *a,const int8_t *b,unsigned n) {
    // Shapes are fixed at 8 / 12 / 16; two accumulator chains break the
    // multiply-add dependency; integer sums are associative so this is exact.
    int32_t s0=0,s1=0;
    if(n==8||n==12||n==16) {
        for(unsigned j=0;j<n;j+=2){s0+=(int32_t)a[j]*b[j];s1+=(int32_t)a[j+1]*b[j+1];}
        return s0+s1;
    }
    int32_t sum=0;
    for(unsigned j=0;j<n;++j)sum+=(int32_t)a[j]*b[j];
    return sum;
}''', 'dot')

# ------------------------------------------- branchless round-half-to-even
rep('''__host__ __device__ static uint32_t gpu_float_bits(float value) {
    union { float f; uint32_t u; } bits = {value};
    return bits.u;
}''',
    '''__host__ __device__ static uint32_t gpu_float_bits(float value) {
    union { float f; uint32_t u; } bits = {value};
    return bits.u;
}

// Branchless round-half-to-even: with >> being an arithmetic (floor) shift,
// adding half-1 plus the quotient's low bit rounds p/2^s to nearest, ties to
// even, for negative p as well -- the same result as the reference's magnitude
// path, without the noinline helper call and its branch chain.
__host__ __device__ static inline int64_t o_rne_pow2(int64_t p, unsigned s) {
    return (p + (int64_t)((UINT64_C(1) << (s - 1u)) - 1u) + ((p >> s) & 1)) >> s;
}''', 'o_rne_pow2')

rep('''__device__ static int64_t rne_shift(int64_t n,unsigned s) {
    uint64_t m=gpu_signed_magnitude_i64(n);
    uint64_t q=m>>s, r=m&((UINT64_C(1)<<s)-1u), half=UINT64_C(1)<<(s-1u);
    if (r>half || (r==half && (q&1u))) ++q;
    return n<0 ? -(int64_t)q : (int64_t)q;
}''',
    '''__device__ static int64_t rne_shift(int64_t n,unsigned s) {
    return o_rne_pow2(n, s);
}''', 'rne_shift')

# exp/silu LUT index: q11 -> q6 with the same identity (s = 5)
rep('''    int32_t index = gpu_round_q11_to_q6(delta_q5_11) + 1024;''',
    '''    // round-half-to-even of value/32, branchless (s = 5)
    int32_t index = ((delta_q5_11 + 15 + ((delta_q5_11 >> 5) & 1)) >> 5) + 1024;''', 'exp index')
rep('''    int32_t index = gpu_round_q11_to_q6(value_q5_11);''',
    '''    int32_t index = (value_q5_11 + 15 + ((value_q5_11 >> 5) & 1)) >> 5;  // /32, ties to even''', 'silu index')

# --------------------------------------------- scale paths: hoist + branchless
anchor = '''__host__ __device__ COURSE_GPU_FIXED_ATTR int course_gpu_q22_requantize_int8(
    int64_t value_q22, float scale, int8_t *result
) {'''
helpers = '''// Hoisted scale paths: the float scale is a per-record constant, so its
// exponent/significand are decoded once instead of per token.
__device__ static void course_gpu_scale_decompose(float scale, uint64_t *significand, int *shift) {
    uint32_t bits = gpu_float_bits(scale);
    int exponent = (int)((bits >> 23) & 0xffu);
    *significand = UINT64_C(0x800000) | (bits & 0x7fffffu);
    *shift = exponent - 139;
}

__device__ static void course_gpu_int32_scale_to_q5_11_fast(
    int32_t value, uint64_t significand, int shift, int16_t *result
) {
    int64_t product = (int64_t)value * (int64_t)significand;
    int64_t scaled = shift >= 0 ? (product << shift) : o_rne_pow2(product, (unsigned)-shift);
    if (value < 0) *result = scaled <= -32768 ? INT16_MIN : (int16_t)scaled;
    else *result = scaled >= 32767 ? INT16_MAX : (int16_t)scaled;
}

__device__ static void course_gpu_q22_decompose(float scale, uint64_t *significand, int *shift) {
    uint32_t bits = gpu_float_bits(scale);
    int exponent = (int)((bits >> 23) & 0xffu);
    *significand = UINT64_C(0x800000) | (bits & 0x7fffffu);
    *shift = 128 - exponent;
}

__device__ static inline uint64_t opt_round_even_div(uint64_t numerator, uint64_t denominator) {
    uint64_t quotient, remainder;
    if (denominator && !(denominator & (denominator - 1u))) {
        unsigned shift = 0;
        for (uint64_t probe = denominator; probe > 1u; probe >>= 1) ++shift;
        quotient = numerator >> shift;
        remainder = numerator & (denominator - 1u);
    } else {
        quotient = numerator / denominator;
        remainder = numerator % denominator;
    }
    uint64_t half = denominator >> 1;
    if (remainder > half || (remainder == half && !(denominator & 1u) && (quotient & 1u))) ++quotient;
    return quotient;
}

__device__ static void course_gpu_q22_requantize_int8_fast(
    int64_t value_q22, uint64_t significand, int shift, int8_t *result
) {
    if (value_q22 < -INT64_C(140737488355328) ||
        value_q22 > INT64_C(140737488355327)) { *result = value_q22 < 0 ? INT8_MIN : INT8_MAX; return; }
    uint64_t magnitude = gpu_signed_magnitude_i64(value_q22);
    uint64_t numerator;
    if (shift >= 0) {
        if (magnitude > (UINT64_MAX >> shift)) { *result = value_q22 < 0 ? INT8_MIN : INT8_MAX; return; }
        numerator = magnitude << shift;
    } else numerator = magnitude >> -shift;
    uint64_t rounded = opt_round_even_div(numerator, significand);
    if (value_q22 < 0) *result = rounded >= 128u ? INT8_MIN : (int8_t)-(int32_t)rounded;
    else *result = rounded >= 127u ? INT8_MAX : (int8_t)rounded;
}

'''
rep(anchor, helpers + anchor, 'helpers')

# ------------------------------------------------------------- hot call sites
rep('''            state total={0};
            unsigned chunk=op==1?count:(count+splits-1)/splits;''',
    '''            state total={0};
            uint64_t value_sig; int value_shift;
            course_gpu_scale_decompose(real(p,21), &value_sig, &value_shift);
            unsigned chunk=op==1?count:(count+splits-1)/splits;''', 'hoist p1 scale')
rep('''                    course_int32_scale_to_q5_11(dot(x+row*12,keys+token*12,12),real(p,21),&score);''',
    '''                    course_gpu_int32_scale_to_q5_11_fast(
                        dot(x+row*12,keys+token*12,12), value_sig, value_shift, &score);''', 'p1 fast scale')

rep('''        for(unsigned row=0;row<rows;++row) {
            unsigned expert=word(p,14+row);int8_t intermediate[16];''',
    '''        uint64_t gate_sig, up_sig, requant_sig;
        int gate_shift, up_shift, requant_shift;
        course_gpu_scale_decompose(real(p,16)*real(p,17), &gate_sig, &gate_shift);
        course_gpu_scale_decompose(real(p,16)*real(p,18), &up_sig, &up_shift);
        course_gpu_q22_decompose(real(p,19), &requant_sig, &requant_shift);
        for(unsigned row=0;row<rows;++row) {
            unsigned expert=word(p,14+row);int8_t intermediate[16];''', 'hoist p3 scales')
rep('''                course_int32_scale_to_q5_11(dot(x+row*16,gate+expert*256+j*16,16),real(p,16)*real(p,17),&g);
                course_int32_scale_to_q5_11(dot(x+row*16,up+expert*256+j*16,16),real(p,16)*real(p,18),&u);
                course_q22_requantize_int8((int64_t)course_silu_q11(g)*u,real(p,19),&intermediate[j]);''',
    '''                course_gpu_int32_scale_to_q5_11_fast(
                    dot(x+row*16,gate+expert*256+j*16,16), gate_sig, gate_shift, &g);
                course_gpu_int32_scale_to_q5_11_fast(
                    dot(x+row*16,up+expert*256+j*16,16), up_sig, up_shift, &u);
                course_gpu_q22_requantize_int8_fast(
                    (int64_t)course_silu_q11(g)*u, requant_sig, requant_shift, &intermediate[j]);''', 'p3 fast scales')

# ------------------------------------------------------------- unroll update
rep('''    s->sum=(int32_t)rne_shift((int64_t)s->sum*a, 15)+b;
    for(unsigned j=0;j<8;++j)s->value[j]=rne_shift(s->value[j]*a, 15)+(int32_t)v[j]*b;
    s->max=m;''',
    '''    s->sum=(int32_t)rne_shift((int64_t)s->sum*a, 15)+b;
    s->value[0]=rne_shift(s->value[0]*a, 15)+(int32_t)v[0]*b;
    s->value[1]=rne_shift(s->value[1]*a, 15)+(int32_t)v[1]*b;
    s->value[2]=rne_shift(s->value[2]*a, 15)+(int32_t)v[2]*b;
    s->value[3]=rne_shift(s->value[3]*a, 15)+(int32_t)v[3]*b;
    s->value[4]=rne_shift(s->value[4]*a, 15)+(int32_t)v[4]*b;
    s->value[5]=rne_shift(s->value[5]*a, 15)+(int32_t)v[5]*b;
    s->value[6]=rne_shift(s->value[6]*a, 15)+(int32_t)v[6]*b;
    s->value[7]=rne_shift(s->value[7]*a, 15)+(int32_t)v[7]*b;
    s->max=m;''', 'unroll update')

io.open(DST, 'w', encoding='utf-8', newline='\n').write(s)
print('wrote', DST, orig_len, '->', len(s))
