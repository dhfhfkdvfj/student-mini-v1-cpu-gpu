#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== run_student_mini_gpu_activity_trace.py"
sed -n '1,120p' $S/scripts/run_student_mini_gpu_activity_trace.py
echo "=== gatesim.py main"
sed -n '1,60p' $S/scripts/student_mini_gatesim.py
echo "=== gate_power replay"
sed -n '51,117p' $S/scripts/student_mini_gate_power.py
echo "=== a4e8 source-derivation"
cat $S/build/student-mini/gpu-activity-rtl/a4e8c0f1f15d151e8ba61245900f1a5fe1318eb1f621e6106edfdb0943609595/source-derivation.json | head -c 1200; echo