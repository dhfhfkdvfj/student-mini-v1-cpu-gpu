#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== flush_cpu_dcache in old bios map"
grep -c 'flush_cpu_dcache' "$B/software/bios/bios.elf.map" 2>/dev/null || true
echo "== bios Makefile vars"
grep -nE '^(CC|CFLAGS|INCLUDES|TRIPLE)' "$B/software/bios/Makefile" 2>/dev/null | head -20
echo "== generated Makefile.inc?"
ls "$B/software/include" | head
echo "== riscv gcc"
ls /mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/bin/*gcc 2>/dev/null | head
command -v riscv64-unknown-elf-gcc || true
