# -*- coding: utf-8 -*-
"""Patch make_gpu_kernel_opt.py: linkable abs overloads + inline magnitude."""
import io

p = '/mnt/c/1/course-plan/run/py/make_gpu_kernel_opt.py'
s = io.open(p, encoding='utf-8').read()

old = '''__host__ __device__ static inline uint64_t opt_mag_i64(int64_t value) {
    return gpu_signed_magnitude_i64(value);
}'''
new = '''__host__ __device__ static inline uint64_t opt_mag_i64(int64_t value) {
    uint64_t raw = (uint64_t)value;
    uint64_t sign_mask = UINT64_C(0) - (raw >> 63);
    return (raw ^ sign_mask) - sign_mask;
}'''
assert s.count(old) == 1
s = s.replace(old, new)

extra = '''
# Keep the abs overloads as real (non-inlined) definitions: the SPIR-V
# optimizer may fold signed-magnitude idioms into s_abs, which then links
# against these symbols instead of failing on a missing kernel-library entry.
rep('__device__ __attribute__((used, always_inline)) inline short abs(short value) {',
    '__device__ __attribute__((used, noinline)) short abs(short value) {', 'abs short')
rep('__device__ __attribute__((used, always_inline)) inline int abs(int value) {',
    '__device__ __attribute__((used, noinline)) int abs(int value) {', 'abs int')
rep('__device__ __attribute__((used, always_inline)) inline long abs(long value) {',
    '__device__ __attribute__((used, noinline)) long abs(long value) {', 'abs long')

'''
marker = '# ---------------------------------------------------------------- byte loads'
assert s.count(marker) == 1
s = s.replace(marker, extra.lstrip('\n') + marker, 1)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched patcher')
