#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "=== gpu_gate_power 1-180"
sed -n 1,180p $S/run_student_mini_gpu_gate_power.py
echo "=== find macro verilog models"
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 6 -name 'vortex_sp_32x1024_w4.v' -o -name '*.v' -path '*macros*' | head -20
echo "=== gpu platform rtl args"
grep -n "add_argument\|add_parser\|boundary" $S/run_student_mini_gpu_platform_rtl.py | head -50
