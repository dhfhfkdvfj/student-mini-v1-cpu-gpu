#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
P=/mnt/c/1/student-mini-v1-cpu-gpu
grep -o 'student_mini_cpu_rom_bank_[0-9][0-9]' $G/sim.v | sort -u | head -3
grep -c 'student_mini_cpu_rom_bank_' $G/sim.v
grep -c 'vortex_sp_32x1024_w4' $G/sim.v
ls $P/integration/student-mini/cpu_constraint.sdc 2>/dev/null
ls $P/physical/cpu/rom-bank-00/abstract/ | head -3
ls $P/physical/cpu/top/config/ 2>/dev/null
