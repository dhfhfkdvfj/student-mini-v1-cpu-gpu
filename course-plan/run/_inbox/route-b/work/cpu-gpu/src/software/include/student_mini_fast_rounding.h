/* SPDX-License-Identifier: Apache-2.0 */
#ifndef STUDENT_MINI_FAST_ROUNDING_H
#define STUDENT_MINI_FAST_ROUNDING_H

#include <stdint.h>

#ifndef COURSE_FAST_ROUND_ATTR
#define COURSE_FAST_ROUND_ATTR static inline
#endif

/* The checked FP32 scale bounds the Q511 right shift to 1 through 28. */
COURSE_FAST_ROUND_ATTR uint64_t course_fast_rne_shift(uint64_t numerator, unsigned shift) {
    const uint64_t half = UINT64_C(1) << (shift - 1);
    const uint64_t quotient = numerator >> shift;
    const uint64_t remainder = numerator & ((half << 1) - 1);
    return quotient + (remainder > half || (remainder == half && (quotient & 1)));
}

/* A normal FP32 significand is in [2^23, 2^24). Clamp magnitudes at
 * 128 before dividing. The remaining numerator fits in RV32. */
COURSE_FAST_ROUND_ATTR uint32_t course_fast_rq8_magnitude(uint64_t numerator, uint32_t divisor) {
    if (numerator >= (divisor << 7)) return 128;
    const uint32_t n = (uint32_t)numerator;
    const uint32_t quotient = divisor == UINT32_C(0x800000) ? n >> 23 : n / divisor;
    const uint32_t twice_remainder = (n - quotient * divisor) << 1;
    return quotient + (twice_remainder > divisor ||
                       (twice_remainder == divisor && (quotient & 1)));
}

#endif
