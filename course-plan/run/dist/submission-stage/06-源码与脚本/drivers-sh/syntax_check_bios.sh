#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
L=/home/h18/course/cpu-src/litex/litex/soc/software
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
BIO=$S/integration/litex/bios
find "$B" -maxdepth 2 -name 'init.h' -o -maxdepth 2 -name 'Makefile' | head
echo "== syntax check"
riscv64-unknown-elf-gcc -fsyntax-only -march=rv32imac -mabi=ilp32 \
  -Wall -Wextra -Wno-unused-parameter -D__riscv__ -DCOURSE_STUDENT_MINI_ACCELERATOR \
  -I"$B/software/include" -I"$B/software/include/generated" \
  -I"$L/include" -I"$L/libbase" -I"$L/bios" \
  -I"$S/software/include" -I"$BIO" \
  "$BIO/student_mini_session.c" 2>&1 | head -40
echo "exit=$?"
