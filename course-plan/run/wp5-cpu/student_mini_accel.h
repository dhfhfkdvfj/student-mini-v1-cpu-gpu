/* Student Mini P3 accelerator helper for the CPU-integrated SoC.
 *
 * The compiled BIOS writes the P3 descriptor + operand payload into a small
 * arena inside DRAM and kicks the litex_p123_actcache_top P3 operator, then
 * copies the BF16 output back into student_mini_result.
 *
 * Two address spaces exist for the same DRAM:
 *   cached   : MAIN_RAM_BASE      (0x4000_0000, CPU data cache)
 *   uncached : UNCACHED_DRAM_BASE (0xe200_0000, separate LiteDRAM port)
 * The accelerator DMA reads through its own port, which decodes DRAM at
 * 0x4000_0000.  Writes performed through the cached alias only become visible
 * to that port once the data lines are written back, so the helper programs the
 * arena through the uncached port (which cannot be shadowed by a stale line)
 * and retries with the other address space combinations if the first attempt
 * reports a descriptor failure.
 *
 * Descriptor layout: see p3_dma_operator_actcache.sv:4-15.
 *   word0  = 1 | (opcode << 8)          (litex_descriptor_engine.sv:110)
 *   word1  = tile count (batch)
 *   word2  = q_tokens (routed rows)
 *   word3  = hidden (kv_tokens)
 *   word4  = q_addr, word7 = tile_addr, word8 = route_addr
 *   word10 = weight_addr, word11 = scale_addr, word12 = output_addr
 *   word14 = intermediate | (experts << 16), word15 = 0 (reserved)
 *
 * Record layout: sources/scripts/export_student_mini_input.py (1936 bytes).
 */

#ifndef STUDENT_MINI_ACCEL_H
#define STUDENT_MINI_ACCEL_H

#include <stdint.h>
#include <stdio.h>

#include "student_mini_scalar.h"

#define COURSE_ACCEL_OP_P3      3u
#define COURSE_ACCEL_P3_HIDDEN  16u
#define COURSE_ACCEL_P3_INTERMEDIATE 16u
#define COURSE_ACCEL_P3_EXPERTS 2u

#define COURSE_ACCEL_HEADER(op) (1u | (((uint32_t)(op) & 0xffu) << 8))

/* Arena inside DRAM: after the record image, before nothing else is used. */
#define COURSE_ACCEL_ARENA   0x00100000u
#define COURSE_ACCEL_DESC    0x00000000u
#define COURSE_ACCEL_Q       0x00000040u
#define COURSE_ACCEL_TILES   0x00000080u
#define COURSE_ACCEL_ROUTE   0x000000c0u
#define COURSE_ACCEL_WGT     0x00000100u
#define COURSE_ACCEL_SCALE   0x00000800u
#define COURSE_ACCEL_OUT     0x00000820u
#define COURSE_ACCEL_CANARY  0x00000ff0u

/* Record field offsets, see export_student_mini_input.py:12-36. */
#define COURSE_REC_ACTIVATIONS 128u
#define COURSE_REC_SCALES      64u
#define COURSE_REC_GATE        400u
#define COURSE_REC_UP          912u
#define COURSE_REC_DOWN        1424u
#define COURSE_REC_EXPERT_BYTES 256u  // intermediate * hidden INT8

/* p3_dma_operator_actcache.sv: matrix = hidden*intermediate, span = 3*matrix. */
#define COURSE_ACCEL_MATRIX    256u
#define COURSE_ACCEL_EXPERT_SPAN 768u

/* Address-space selectors. */
#define ACCEL_PATH_CACHED  0u
#define ACCEL_PATH_ALIAS   1u

static inline uint32_t accel_abs(uint32_t offset, unsigned path) {
    uint32_t base = (path == ACCEL_PATH_ALIAS) ? UNCACHED_DRAM_BASE
                                               : MAIN_RAM_BASE;
    return (uint32_t)(base + COURSE_ACCEL_ARENA + offset);
}

static inline volatile uint32_t *accel_slot(uint32_t offset, unsigned path) {
    return (volatile uint32_t *)(uintptr_t)accel_abs(offset, path);
}

static inline void accel_put(uint32_t offset, uint32_t value, unsigned path) {
    *accel_slot(offset, path) = value;
}

static inline uint32_t accel_get(uint32_t offset, unsigned path) {
    return *accel_slot(offset, path);
}

static inline uint32_t accel_word(const uint8_t *p, unsigned index) {
    const uint8_t *s = p + 4u * index;
    return (uint32_t)s[0] | ((uint32_t)s[1] << 8) |
           ((uint32_t)s[2] << 16) | ((uint32_t)s[3] << 24);
}

static float accel_real(const uint8_t *p, unsigned index) {
    union { uint32_t u; float f; } value;
    value.u = accel_word(p, index);
    return value.f;
}

/* Same acceptance window as student_mini_scalar.c valid_scale(). */
static int accel_scale_ok(float value) {
    return value >= 0x1p-16f && value <= 0x1p16f;
}

/* Same rounding as student_mini_scalar.c rne(): magnitude division with the
 * quotient rounded to nearest even; the sign is applied afterwards. */
static int64_t accel_rne(int64_t n, int64_t d) {
    uint64_t m = n < 0 ? (uint64_t)(-(n + 1)) + 1u : (uint64_t)n;
    uint64_t q = m / (uint64_t)d;
    uint64_t r = m % (uint64_t)d;
    if (r * 2u > (uint64_t)d || (r * 2u == (uint64_t)d && (q & 1u)))
        ++q;
    return n < 0 ? -(int64_t)q : (int64_t)q;
}

static void accel_copy(uint32_t offset, const uint8_t *src, unsigned bytes,
                       unsigned path) {
    volatile uint32_t *p = accel_slot(offset, path);
    for (unsigned i = 0; i < bytes; i += 4u) {
        p[i / 4u] = (uint32_t)src[i] | ((uint32_t)src[i + 1u] << 8) |
                    ((uint32_t)src[i + 2u] << 16) |
                    ((uint32_t)src[i + 3u] << 24);
    }
}

/* Mirror of the scalar P3 preconditions so negative vectors keep their status.
 * Returns 0 when the accelerator can run the record, 0xff when the record is
 * not P3 (caller falls back to the scalar kernel), otherwise the scalar status
 * the record would have produced. */
static unsigned accel_validate(const uint8_t *p, unsigned *rows_out) {
    unsigned rows;
    if (accel_word(p, 0) != 0x31494e4du)
        return 1u;
    if (accel_word(p, 1) != COURSE_ACCEL_OP_P3)
        return 0xffu;
    rows = accel_word(p, 4);
    if (!rows || rows > 2u || accel_word(p, 8) != COURSE_ACCEL_P3_HIDDEN ||
        accel_word(p, 9) != COURSE_ACCEL_P3_INTERMEDIATE)
        return 1u;
    for (unsigned i = 0; i < rows; ++i)
        if (accel_word(p, 14u + i) >= COURSE_ACCEL_P3_EXPERTS)
            return 1u;
    for (unsigned i = 16u; i <= 20u; ++i)
        if (!accel_scale_ok(accel_real(p, i)))
            return 4u;
    if (accel_word(p, 12) & 1u)
        return 6u;
    *rows_out = rows;
    return 0u;
}

static void accel_program_payload(const uint8_t *p, unsigned rows,
                                  unsigned path) {
    /* Activations are row-major INT8 [rows][hidden] and already contiguous. */
    accel_copy(COURSE_ACCEL_Q, p + COURSE_REC_ACTIVATIONS,
               (rows * COURSE_ACCEL_P3_HIDDEN + 3u) & ~3u, path);
    /* The operator wants per-expert gate, up, down blocks (span 3*matrix);
     * the record stores gate for all experts, then up, then down. */
    for (unsigned expert = 0; expert < COURSE_ACCEL_P3_EXPERTS; ++expert) {
        uint32_t base = COURSE_ACCEL_WGT + expert * COURSE_ACCEL_EXPERT_SPAN;
        accel_copy(base, p + COURSE_REC_GATE + expert * COURSE_REC_EXPERT_BYTES,
                   COURSE_REC_EXPERT_BYTES, path);
        accel_copy(base + COURSE_ACCEL_MATRIX,
                   p + COURSE_REC_UP + expert * COURSE_REC_EXPERT_BYTES,
                   COURSE_REC_EXPERT_BYTES, path);
        accel_copy(base + 2u * COURSE_ACCEL_MATRIX,
                   p + COURSE_REC_DOWN + expert * COURSE_REC_EXPERT_BYTES,
                   COURSE_REC_EXPERT_BYTES, path);
    }
    /* Five FP32 scales; the operator only takes [31:0] of the second beat. */
    accel_copy(COURSE_ACCEL_SCALE, p + COURSE_REC_SCALES, 20u, path);
    /* One 16-byte tile descriptor per row: {row_begin, row_count, expert, flags}. */
    for (unsigned row = 0; row < rows; ++row) {
        accel_put(COURSE_ACCEL_TILES + 16u * row + 0u, row, path);
        accel_put(COURSE_ACCEL_TILES + 16u * row + 4u, 1u, path);
        accel_put(COURSE_ACCEL_TILES + 16u * row + 8u,
                  accel_word(p, 14u + row), path);
        accel_put(COURSE_ACCEL_TILES + 16u * row + 12u, 0u, path);
    }
    /* One FP32 route weight per routed row, from record words 23..24. */
    for (unsigned row = 0; row < rows; ++row)
        accel_put(COURSE_ACCEL_ROUTE + 4u * row, accel_word(p, 23u + row), path);
}

/* dma_path selects the address space written into the descriptor fields. */
static void accel_program_descriptor(unsigned rows, unsigned write_path,
                                     unsigned dma_path) {
    for (unsigned i = 0; i < 16; ++i)
        accel_put(COURSE_ACCEL_DESC + 4u * i, 0u, write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 0u,
              COURSE_ACCEL_HEADER(COURSE_ACCEL_OP_P3), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 1u, rows, write_path);   // batch/tiles
    accel_put(COURSE_ACCEL_DESC + 4u * 2u, rows, write_path);   // q_tokens
    accel_put(COURSE_ACCEL_DESC + 4u * 3u, COURSE_ACCEL_P3_HIDDEN, write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 4u,
              accel_abs(COURSE_ACCEL_Q, dma_path), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 7u,
              accel_abs(COURSE_ACCEL_TILES, dma_path), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 8u,
              accel_abs(COURSE_ACCEL_ROUTE, dma_path), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 10u,
              accel_abs(COURSE_ACCEL_WGT, dma_path), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 11u,
              accel_abs(COURSE_ACCEL_SCALE, dma_path), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 12u,
              accel_abs(COURSE_ACCEL_OUT, dma_path), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 14u,
              COURSE_ACCEL_P3_INTERMEDIATE |
              (COURSE_ACCEL_P3_EXPERTS << 16), write_path);
    accel_put(COURSE_ACCEL_DESC + 4u * 15u, 0u, write_path);    // reserved
}

static void accel_dump(const char *tag, const uint8_t *p, unsigned rows,
                       unsigned guard, unsigned status, unsigned write_path,
                       unsigned dma_path) {
    volatile uint32_t *csr = (volatile uint32_t *)(uintptr_t)ACCELERATOR_BASE;
    uint32_t c0 = csr[0], c1 = csr[1], c2 = csr[2], c3 = csr[3], c4 = csr[4];
    uint32_t lo = csr[5], hi = csr[6];
    printf("ACCEL_DEBUG tag=%s rows=%u guard=%u status=%u wpath=%u dpath=%u"
           " csr0=%08lx csr1=%08lx csr2=%08lx csr3=%08lx csr4=%08lx"
           " cycles=%lu:%lu\n",
           tag, rows, guard, status, write_path, dma_path,
           (unsigned long)c0, (unsigned long)c1, (unsigned long)c2,
           (unsigned long)c3, (unsigned long)c4,
           (unsigned long)lo, (unsigned long)hi);
    printf("ACCEL_DESC hdr=%08lx w1=%08lx w2=%08lx w3=%08lx q=%08lx"
           " tiles=%08lx route=%08lx wgt=%08lx scale=%08lx out=%08lx"
           " w14=%08lx w15=%08lx\n",
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 0u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 1u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 2u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 3u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 4u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 7u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 8u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 10u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 11u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 12u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 14u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_DESC + 4u * 15u, dma_path));
    printf("ACCEL_OUTCHK alias_out0=%08lx cached_out0=%08lx rows=%u\n",
           (unsigned long)accel_get(COURSE_ACCEL_OUT, ACCEL_PATH_ALIAS),
           (unsigned long)accel_get(COURSE_ACCEL_OUT, ACCEL_PATH_CACHED),
           rows);
    printf("ACCEL_PAYLOAD tile=%08lx,%08lx,%08lx,%08lx wgt0=%08lx wgt1=%08lx"
           " scale0=%08lx route0=%08lx q0=%08lx\n",
           (unsigned long)accel_get(COURSE_ACCEL_TILES + 0u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_TILES + 4u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_TILES + 8u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_TILES + 12u, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_WGT, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_WGT + COURSE_ACCEL_EXPERT_SPAN,
                                    dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_SCALE, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_ROUTE, dma_path),
           (unsigned long)accel_get(COURSE_ACCEL_Q, dma_path));
    /* Alias/cached cross-check of the same word: a stale write-back shows up as
     * a mismatch here. */
    printf("ACCEL_XCHECK alias_desc=%08lx cached_desc=%08lx"
           " alias_canary=%08lx cached_canary=%08lx"
           " exp_scale0=%08lx exp_route0=%08lx\n",
           (unsigned long)accel_get(COURSE_ACCEL_DESC, ACCEL_PATH_ALIAS),
           (unsigned long)accel_get(COURSE_ACCEL_DESC, ACCEL_PATH_CACHED),
           (unsigned long)accel_get(COURSE_ACCEL_CANARY, ACCEL_PATH_ALIAS),
           (unsigned long)accel_get(COURSE_ACCEL_CANARY, ACCEL_PATH_CACHED),
           (unsigned long)accel_word(p, 16u),
           (unsigned long)accel_word(p, 23u));
}

static unsigned accel_run(const uint8_t *p, unsigned rows, unsigned write_path,
                          unsigned dma_path, unsigned *guard_out) {
    volatile uint32_t *csr = (volatile uint32_t *)(uintptr_t)ACCELERATOR_BASE;
    unsigned guard = 0u, status;

    accel_program_payload(p, rows, write_path);
    accel_program_descriptor(rows, write_path, dma_path);
    accel_put(COURSE_ACCEL_CANARY, 0x5a5a5a5au, write_path);
    if (write_path == ACCEL_PATH_CACHED)
        flush_cpu_dcache();

    csr[1] = COURSE_ACCEL_OP_P3;
    csr[2] = accel_abs(COURSE_ACCEL_DESC, dma_path);
    csr[0] = 1u;
    while (!(csr[0] & 2u) && guard++ < 20000u) {
    }
    status = csr[4] & 0xffu;
    csr[3] = 1u;
    *guard_out = guard;
    return status;
}

/* (write path, dma path) combinations, most likely first. */
static const unsigned char accel_recipe[4][2] = {
    { ACCEL_PATH_ALIAS,  ACCEL_PATH_CACHED },
    { ACCEL_PATH_ALIAS,  ACCEL_PATH_ALIAS },
    { ACCEL_PATH_CACHED, ACCEL_PATH_CACHED },
    { ACCEL_PATH_CACHED, ACCEL_PATH_ALIAS },
};

static int student_mini_accelerator_execute(const uint8_t *p,
                                            student_mini_result *r) {
    static unsigned selected = 0xffu;
    static unsigned probes;
    unsigned rows = 0u;
    unsigned status;

    {
        uint8_t *zero = (uint8_t *)r;
        unsigned i;
        for (i = 0u; i < sizeof(*r); ++i)
            zero[i] = 0u;
    }
    status = accel_validate(p, &rows);
    if (status == 0xffu)
        return 0xff;                       // not P3: scalar kernel handles it
    if (status != 0u) {
        r->status = status;
        return 0;
    }

    if (selected == 0xffu) {
        unsigned guard = 0u;
        for (unsigned i = 0; i < 4u; ++i) {
            status = accel_run(p, rows, accel_recipe[i][0], accel_recipe[i][1],
                               &guard);
            if (probes < 4u) {
                ++probes;
                accel_dump(i == 0u ? "first" : "probe", p, rows, guard, status,
                           accel_recipe[i][0], accel_recipe[i][1]);
            }
            if (guard >= 20000u) {
                printf("ACCEL_HANG wpath=%u dpath=%u\n", accel_recipe[i][0],
                       accel_recipe[i][1]);
                break;
            }
            if (status == 0u) {
                selected = i;
                printf("ACCEL_SELECT wpath=%u dpath=%u\n",
                       accel_recipe[i][0], accel_recipe[i][1]);
                break;
            }
        }
        if (selected == 0xffu) {
            selected = 0u;                 // stay on recipe 0 for diagnostics
            r->status = status;
            return 0;
        }
    } else {
        unsigned guard = 0u;
        status = accel_run(p, rows, accel_recipe[selected][0],
                           accel_recipe[selected][1], &guard);
        if (status != 0u && probes < 8u) {
            ++probes;
            accel_dump("fail", p, rows, guard, status, accel_recipe[selected][0],
                       accel_recipe[selected][1]);
        }
    }

    r->status = status;
    if (status != 0u)
        return 0;

    /* The operator writes the routed rows straight into DRAM through its DMA
     * port, behind the CPU data cache.  Reading through the cached window can
     * therefore return the previous record's line, so the result must be read
     * through the uncached alias of the same physical DRAM. */
    for (unsigned i = 0; i < rows * COURSE_ACCEL_P3_HIDDEN; ++i) {
        uint32_t word = accel_get(COURSE_ACCEL_OUT + 4u * (i / 2u),
                                  ACCEL_PATH_ALIAS);
        r->output[r->count++] = (uint16_t)((i & 1u) ? (word >> 16) : word);
    }
    /* Some records carry a scalar primitive witness in words 25..28, checked
     * by the scalar kernel after its routed rows (student_mini_scalar.c:119):
     *   1 -> round-to-nearest-even of word26 by word27, 2 -> INT8 saturation
     *   of word28.  The routed rows are unaffected, so the witness is replayed
     *   here instead of handing the record back to the scalar kernel. */
    {
        uint32_t witness = accel_word(p, 25);
        if (witness == 1u) {
            r->primitive = (int32_t)accel_rne((int32_t)accel_word(p, 26),
                                              (int64_t)accel_word(p, 27));
        } else if (witness == 2u) {
            int32_t z = (int32_t)accel_word(p, 28);
            r->primitive = z < -128 ? -128 : z > 127 ? 127 : z;
        }
    }
    return 0;
}

#endif /* STUDENT_MINI_ACCEL_H */
