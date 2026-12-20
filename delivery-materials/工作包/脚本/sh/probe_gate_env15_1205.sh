#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== platform rtl main";
grep -n 'def main' -A 60 "$S/scripts/run_student_mini_gpu_platform_rtl.py" | head -120
echo "=== function defs";
grep -n '^def ' "$S/scripts/run_student_mini_gpu_platform_rtl.py"
echo "=== work key / local prints";
grep -n 'work = \|work.mkdir\|print(json.dumps' "$S/scripts/run_student_mini_gpu_platform_rtl.py" | head -40
echo "=== existing gpu activity work?";
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/ | grep -i 'activity\|gate' || true
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl | head
