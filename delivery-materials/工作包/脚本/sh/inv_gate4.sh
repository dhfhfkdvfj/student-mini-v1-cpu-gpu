#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
wc -l scripts/student_mini_gatesim.py scripts/run_student_mini_cpu_dfi_replay.py scripts/run_student_mini_cpu_packed_replay.py scripts/run_student_mini_gpu_gate_power.py
echo "== head gatesim =="
sed -n '1,60p' scripts/student_mini_gatesim.py