#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls scripts | grep -i -E "replay|gate" 
echo "== cpu boundary replay head =="
sed -n '1,45p' scripts/run_student_mini_cpu_boundary_replay.py
echo "== wc =="
wc -l scripts/run_student_mini_cpu_boundary_replay.py scripts/run_student_mini_cpu_activity_trace.py scripts/run_student_mini_cpu_gate_power.py scripts/continue_student_mini_gpu_initial_replay.py 2>/dev/null