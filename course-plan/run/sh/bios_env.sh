#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini/cpu-accel-soc
ls $B/software/include/generated/ 2>/dev/null | head
echo ---
grep -n "UNCACHED_DRAM_BASE\|MAIN_RAM_BASE\|ACCELERATOR_BASE" $B/software/include/generated/mem.h $B/software/include/generated/csr.h 2>/dev/null | head -8
echo ---
sed -n 1,25p $S/integration/litex/bios/student_mini_session.c
echo ---
ls /mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/bin/ | head -3
