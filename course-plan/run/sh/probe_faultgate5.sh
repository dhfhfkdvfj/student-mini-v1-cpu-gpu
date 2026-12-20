#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n "BUS_ERROR\|fault\|UNSUPPORTED\|status" $S/scripts/assemble_student_mini_gpu_results.py | head -40
echo "== parse function"
sed -n '1,140p' $S/scripts/assemble_student_mini_gpu_results.py