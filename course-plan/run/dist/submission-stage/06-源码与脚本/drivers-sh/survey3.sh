#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "== w8a8 =="
grep -rn "w8a8" "$S" | head -20
echo "== hw/rtl refs =="
grep -rn "hw/rtl\|VX_define" "$S" | head -20
echo "== banked refs =="
grep -rln "banked" "$S" | head -20
echo "== export_student_mini_gpu_boundary head =="
sed -n '1,60p' "$S/export_student_mini_gpu_boundary.py"
echo "== prepare_student_mini_gpu.py head =="
sed -n '1,60p' "$S/prepare_student_mini_gpu.py"
