#!/bin/bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu
cd "$W/sources" || exit 1
.venv/bin/python grading_tools/run_gpu_simx_functional.py \
  --work build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97 \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --output build/student-mini/gpu-functional/simx-functional.json \
  --jobs 8 --timeout 600 > /mnt/c/1/course-plan/run/logs/simx-functional.log 2>&1
echo EXIT=$?
tail -25 /mnt/c/1/course-plan/run/logs/simx-functional.log