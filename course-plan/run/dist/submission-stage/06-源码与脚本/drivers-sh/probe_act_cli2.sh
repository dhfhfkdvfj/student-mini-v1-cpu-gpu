#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "=== platform_rtl.py lines 1-120"
sed -n '1,120p' $S/run_student_mini_gpu_platform_rtl.py
echo "=== lines 200-320"
sed -n '200,320p' $S/run_student_mini_gpu_platform_rtl.py
echo "=== gate_power trace path grep"
grep -n "port-trace\|runs/\|GATE_POWER\|classes\|CLASSES\|record" $S/run_student_mini_gpu_gate_power.py | sed -n '1,120p'
echo "=== gate power lines 1-90"
sed -n '1,90p' $S/run_student_mini_gpu_gate_power.py