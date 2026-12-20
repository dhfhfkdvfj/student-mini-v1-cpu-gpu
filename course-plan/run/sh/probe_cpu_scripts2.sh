#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=/mnt/c/1/course-plan/run
echo "======== prepare_student_mini_cpu_rom_v2_boundary.py"
sed -n '1,200p' "$S/scripts/prepare_student_mini_cpu_rom_v2_boundary.py"
echo "======== prepare_student_mini_cpu_rom_banks.py 80-160"
sed -n '80,180p' "$S/scripts/prepare_student_mini_cpu_rom_banks.py"
echo "======== run_student_mini_combined_cpu_v2.py"
sed -n '1,150p' "$S/scripts/run_student_mini_combined_cpu_v2.py"
echo "======== run_student_mini_cpu_activity_trace.py"
sed -n '1,140p' "$S/scripts/run_student_mini_cpu_activity_trace.py"
echo "======== l7b3_cpu1000.sh"
cat "$R/sh/l7b3_cpu1000.sh"
echo "======== l7c_o2b.sh"
cat "$R/sh/l7c_o2b.sh"
echo "======== l7b2_cpu1000.sh"
cat "$R/sh/l7b2_cpu1000.sh"
echo "======== cpu1000_build.sh"
cat "$R/sh/cpu1000_build.sh"
