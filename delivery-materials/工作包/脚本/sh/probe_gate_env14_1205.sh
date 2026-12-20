#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gpu platform rtl script header";
sed -n '1,60p' "$S/scripts/run_student_mini_gpu_platform_rtl.py"
echo "=== gpu activity trace tail/main";
grep -n 'def main' -A 80 "$S/scripts/run_student_mini_gpu_activity_trace.py" | head -120
echo "=== gpu activity trace key constants";
sed -n '1,60p' "$S/scripts/run_student_mini_gpu_activity_trace.py"
