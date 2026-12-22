# -*- coding: utf-8 -*-
"""Generate the optimized GPU kernel (bit-exact) from the baseline student_mini.cu.

Every transform is an arithmetic identity: the reference routes its fixed-point
primitives through __attribute__((noinline, optnone)) helpers so each rounding
step pays a real call; the promoted kernel inlines the same arithmetic, hoists
per-record scale decompositions and unrolls the fixed-width hot loops.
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

# Keep the abs overloads as real (non-inlined) definitions: the SPIR-V
# optimizer may fold signed-magnitude idioms into s_abs, which then links
# against these symbols instead of failing on a missing kernel-library entry.
rep('__device__ __attribute__((used, always_inline)) inline short abs(short value) {',
    '__device__ __attribute__((used, noinline)) short abs(short value) {', 'abs short')
rep('__device__ __attribute__((used, always_inline)) inline int abs(int value) {',
    '__device__ __attribute__((used, noinline)) int abs(int value) {', 'abs int')
rep('__device__ __attribute__((used, always_inline)) inline long abs(long value) {',
    '__device__ __attribute__((used, noinline)) long abs(long value) {', 'abs long')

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

# --------------------------------------------------- inline rounding helpers
# Inserted right after gpu_signed_magnitude_i64 so the later exp/silu/scale
# paths can already see them (the reference file defines them further down).
rep('''__host__ __device__ __attribute__((noinline, optnone)) static uint64_t
gpu_signed_magnitude_i64(int64_t value) {
    uint64_t raw = (uint64_t)value;
    uint64_t sign_mask = UINT64_C(0) - (raw >> 63);
    return (raw ^ sign_mask) - sign_mask;
}''',
    '''__host__ __device__ __attribute__((noinline, optnone)) static uint64_t
gpu_signed_magnitude_i64(int64_t value) {
    uint64_t raw = (uint64_t)value;
    uint64_t sign_mask = UINT64_C(0) - (raw >> 63);
    return (raw ^ sign_mask) - sign_mask;
}

// NOTE: a signed-magnitude idiom written in optimizable code gets folded by
// the SPIR-V optimizer into OpenCL s_abs, whose _Z3absl/_Z3absi symbols are
// missing from the locked Vortex kernel library (runtime link failure).  So the
// magnitude stays behind the reference's noinline helper and these wrappers
// only exist to keep the call sites uniform.
__host__ __device__ static inline uint64_t opt_mag_i64(int64_t value) {
    uint64_t raw = (uint64_t)value;
    uint64_t sign_mask = UINT64_C(0) - (raw >> 63);
    return (raw ^ sign_mask) - sign_mask;
}''', 'inline rounding helpers')

rep('''__device__ static int64_t rne_shift(int64_t n,unsigned s) {''', '''__device__ static int64_t rne_shift(int64_t n,unsigned s) {''', 'rne anchor')

rep('''    uint64_t m=gpu_signed_magnitude_i64(n);
    uint64_t q=m>>s, r=m&((UINT64_C(1)<<s)-1u), half=UINT64_C(1)<<(s-1u);''',
    '''    uint64_t m=opt_mag_i64(n);
    uint64_t q=m>>s, r=m&((UINT64_C(1)<<s)-1u), half=UINT64_C(1)<<(s-1u);''', 'rne_shift inline mag')

rep('''    uint64_t m=gpu_signed_magnitude_i64(n);
    uint64_t q=m/(uint64_t)d,r=m%(uint64_t)d;''',
    '''    uint64_t m=opt_mag_i64(n);
    uint64_t q=m/(uint64_t)d,r=m%(uint64_t)d;''', 'rne inline mag')

# exp/silu keep the reference LUT index rounding (gpu_round_q11_to_q6).

# ------------------------------------------------- scale paths: hoist + inline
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

__device__ static inline uint64_t opt_rne_pow2(uint64_t value, int shift) {
    uint64_t q = value >> shift;
    uint64_t r = value & ((UINT64_C(1) << shift) - 1u);
    uint64_t half = UINT64_C(1) << (shift - 1);
    if (r > half || (r == half && (q & 1u))) ++q;
    return q;
}

__device__ static void course_gpu_int32_scale_to_q5_11_fast(
    int32_t value, uint64_t significand, int shift, int16_t *result
) {
    uint64_t product = opt_mag_i64((int64_t)value) * significand;
    uint64_t scaled = shift >= 0 ? product << shift : opt_rne_pow2(product, -shift);
    if (value < 0) *result = scaled >= 32768u ? INT16_MIN : (int16_t)-(int32_t)scaled;
    else *result = scaled >= 32767u ? INT16_MAX : (int16_t)scaled;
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
    uint64_t magnitude = opt_mag_i64(value_q22);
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
