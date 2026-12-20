#!/usr/bin/env bash
set -u
T=/tmp/accel_check
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
rm -rf "$T"; mkdir -p "$T/generated"
cp -f /mnt/c/1/course-plan/run/wp5-cpu/student_mini_accel.h "$T/student_mini_accel.h"
cat > "$T/generated/csr.h" <<'EOF'
#ifndef STUB_CSR_H
#define STUB_CSR_H
#define ACCELERATOR_BASE 0xe0000000UL
#endif
EOF
cat > "$T/generated/mem.h" <<'EOF'
#ifndef STUB_MEM_H
#define STUB_MEM_H
#define MAIN_RAM_BASE 0x40000000UL
#define UNCACHED_DRAM_BASE 0xe2000000UL
#endif
EOF
cat > "$T/check.c" <<'EOF'
#include <stdint.h>
#include "generated/csr.h"
#include "generated/mem.h"
#include "student_mini_scalar.h"
void flush_cpu_dcache(void);
#include "student_mini_accel.h"
int main(void) {
    uint8_t record[1936];
    student_mini_result r;
    for (unsigned i = 0; i < sizeof record; ++i) record[i] = 0;
    (void)student_mini_accelerator_execute(record, &r);
    return 0;
}
EOF
gcc -std=gnu11 -fsyntax-only -Wall -Wextra -Wformat=2 \
  -I"$T" -I"$S/software/include" -I"$S/integration/litex/bios" \
  "$T/check.c" 2>&1 | head -40
echo "syntax-check done"
