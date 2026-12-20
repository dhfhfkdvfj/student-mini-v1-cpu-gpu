/* SPDX-License-Identifier: Apache-2.0 */
#include <stdint.h>
#include "../../software/include/student_mini_fast_rounding.h"

/* Keep the registered ABI of the frozen firmware entry point. This unit
 * is linked at that entry point independently of the remainder of the ROM. */
int course_q22_requantize_int8(int64_t value, float scale, int8_t *out) {
    if (!out) return -1;
    union { float f; uint32_t u; } bits = {.f = scale};
    if (bits.u < UINT32_C(0x37800000) || bits.u > UINT32_C(0x47800000)) return -2;
    if (value < -(INT64_C(1) << 47) || value >= (INT64_C(1) << 47)) return -3;

    const int shift = 128 - (int)(bits.u >> 23);
    const uint64_t magnitude = value < 0 ? (uint64_t)-value : (uint64_t)value;
    const uint64_t numerator = shift >= 0 ? magnitude << shift : magnitude >> -shift;
    const uint32_t divisor = UINT32_C(0x800000) | (bits.u & UINT32_C(0x7fffff));
    /* The largest possible numerator is 2^47 << 17. This corner
     * overflows uint64_t by one bit and must saturate. */
    const uint32_t rounded = magnitude == (UINT64_C(1) << 47) && shift == 17
        ? 128 : course_fast_rq8_magnitude(numerator, divisor);
    *out = value < 0 ? (int8_t)-(int32_t)rounded : (rounded >= 127 ? INT8_MAX : (int8_t)rounded);
    return 0;
}
