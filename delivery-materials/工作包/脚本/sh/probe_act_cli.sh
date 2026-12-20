#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "=== activity_trace.py"
cat $S/run_student_mini_gpu_activity_trace.py
echo "=== runs dir"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/runs -maxdepth 2 | head -30
echo "=== root port-trace head"
head -20 /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/port-trace.txt