# -*- coding: utf-8 -*-
"""Patch the generated nano device kernel with micro-optimisations (nano-on-GPU arm).

Applied to `native_nano.cu` inside a prepared native-gpu work directory. Integer
accumulation is order independent and the power-of-two RNE form is exact, so every
rewrite below is bit exact.

Usage: nanogpu_patch_kernel.py <work-dir> [--revert]
"""
import hashlib
import os
import sys

work = sys.argv[1]
src = os.path.join(work, 'native_nano.cu')
bak = src + '.bak_origin'

if '--revert' in sys.argv:
    if os.path.exists(bak):
        os.replace(bak, src)
        print('reverted', src)
    sys.exit(0)

text = open(src).read()

OLD_MATMUL = """__device__ static void matmul(const mini_native_model *m, unsigned id, const float *x,
                   unsigned in, unsigned out, unsigned transpose, float *y) {
    int8_t a[16];
    float s=quantize(x,in,a)*m->scale[id];
    for(unsigned j=0;j<out;++j) {
        int32_t acc=0;
        for(unsigned k=0;k<in;++k)
            acc+=(int32_t)a[k]*m->weight[id][transpose ? j*in+k : k*out+j];
        y[j]=rounded((float)acc*s);
    }
}"""

NEW_MATMUL = """__device__ static void matmul(const mini_native_model *m, unsigned id, const float *x,
                   unsigned in, unsigned out, unsigned transpose, float *y) {
    int8_t a[16];
    float s=quantize(x,in,a)*m->scale[id];
    const int8_t *w=m->weight[id];
    if(transpose) {
        for(unsigned j=0;j<out;++j) {
            const int8_t *row=w+j*in;
            int32_t acc=0, acc1=0, acc2=0, acc3=0;
            unsigned k=0;
            for(;k+3<in;k+=4) {
                acc +=(int32_t)a[k]  *(int32_t)row[k];
                acc1+=(int32_t)a[k+1]*(int32_t)row[k+1];
                acc2+=(int32_t)a[k+2]*(int32_t)row[k+2];
                acc3+=(int32_t)a[k+3]*(int32_t)row[k+3];
            }
            for(;k<in;++k) acc+=(int32_t)a[k]*(int32_t)row[k];
            y[j]=rounded((float)(acc+acc1+acc2+acc3)*s);
        }
    } else {
        for(unsigned j=0;j<out;++j) {
            int32_t acc=0, acc1=0, acc2=0, acc3=0;
            unsigned k=0;
            for(;k+3<in;k+=4) {
                acc +=(int32_t)a[k]  *(int32_t)w[k*out+j];
                acc1+=(int32_t)a[k+1]*(int32_t)w[(k+1)*out+j];
                acc2+=(int32_t)a[k+2]*(int32_t)w[(k+2)*out+j];
                acc3+=(int32_t)a[k+3]*(int32_t)w[(k+3)*out+j];
            }
            for(;k<in;++k) acc+=(int32_t)a[k]*(int32_t)w[k*out+j];
            y[j]=rounded((float)(acc+acc1+acc2+acc3)*s);
        }
    }
}"""

OLD_RNE = """__device__ static int64_t rne_div(int64_t n, int64_t d) {
    uint64_t a=gpu_signed_magnitude_i64(n);
    uint64_t q=a/(uint64_t)d, r=a%(uint64_t)d;
    if(r*2u>(uint64_t)d || (r*2u==(uint64_t)d && (q&1u))) ++q;
    return n<0 ? -(int64_t)q : (int64_t)q;
}"""

NEW_RNE = """__device__ static int64_t rne_div(int64_t n, int64_t d) {
    uint64_t a=gpu_signed_magnitude_i64(n);
    uint64_t q=a/(uint64_t)d, r=a%(uint64_t)d;
    if(r*2u>(uint64_t)d || (r*2u==(uint64_t)d && (q&1u))) ++q;
    return n<0 ? -(int64_t)q : (int64_t)q;
}
// Round-half-to-even division by the constant 2^shift used by the attention
// accumulator: same result as rne_div(...,1<<shift) without libgcc __udivdi3.
__device__ static int64_t rne_div_pow2(int64_t n, unsigned shift) {
    uint64_t a=gpu_signed_magnitude_i64(n);
    uint64_t q=a>>shift, r=a&((UINT64_C(1)<<shift)-1u);
    uint64_t half=UINT64_C(1)<<(shift-1);
    if(r>half || (r==half && (q&1u))) ++q;
    return n<0 ? -(int64_t)q : (int64_t)q;
}"""

OLD_ATT1 = "denominator=(int32_t)rne_div((int64_t)denominator*old,32768)+added;"
NEW_ATT1 = "denominator=(int32_t)rne_div_pow2((int64_t)denominator*old,15)+added;"
OLD_ATT2 = "numerator[j]=rne_div(numerator[j]*old,32768)+(int32_t)keys[token*12+j]*added;"
NEW_ATT2 = "numerator[j]=rne_div_pow2(numerator[j]*old,15)+(int32_t)keys[token*12+j]*added;"

if not os.path.exists(bak):
    open(bak, 'w').write(text)

assert text.count(OLD_MATMUL) == 1, 'matmul anchor %d' % text.count(OLD_MATMUL)
assert text.count(OLD_RNE) == 1, 'rne anchor %d' % text.count(OLD_RNE)
assert text.count(OLD_ATT1) == 1 and text.count(OLD_ATT2) == 1, 'attention anchors'

out = text.replace(OLD_RNE, NEW_RNE).replace(OLD_MATMUL, NEW_MATMUL)
out = out.replace(OLD_ATT1, NEW_ATT1).replace(OLD_ATT2, NEW_ATT2)
open(src, 'w').write(out)
print('patched', src, len(out), hashlib.sha256(out.encode()).hexdigest()[:16])
