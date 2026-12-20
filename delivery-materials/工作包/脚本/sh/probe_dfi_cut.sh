#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== cpu_dfi_output_cut.sv"
sed -n '1,80p' "$S/integration/student-mini/cpu_dfi_output_cut.sv"
echo "=== export_student_mini_cpu_boundary.py head"
sed -n '1,80p' "$S/scripts/export_student_mini_cpu_boundary.py"
echo "=== prepare dfi cut head"
sed -n '1,60p' "$S/scripts/prepare_student_mini_cpu_dfi_cut.py"
