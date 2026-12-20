#!/usr/bin/env bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
mkdir -p grading_tools
sed "s#Path('/home/soclab/tools/oss-cad-suite/bin/yosys')#Path('/usr/bin/yosys')#" \
  scripts/prepare_student_mini_gpu_physical.py > grading_tools/prepare_gpu_physical.py
grep -n "yosys = " grading_tools/prepare_gpu_physical.py
