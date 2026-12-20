#!/usr/bin/env bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
.venv/bin/python scripts/prepare_student_mini_gpu.py \
  --input-dir build/student-mini/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a
