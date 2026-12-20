#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
for f in student_mini_gate_power.py run_student_mini_cpu_gate_power.py run_student_mini_gpu_physical_replay.py student_mini_gatesim.py; do
  echo "===== $f"
  wc -l "$f"
  head -70 "$f"
done
