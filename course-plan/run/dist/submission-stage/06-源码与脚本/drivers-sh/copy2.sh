#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=/mnt/c/1/course-plan/run/src
mkdir -p "$D"
cp "$S/scripts/add_openram_via3_dogbones.py" "$D/"
cp "$S/scripts/prepare_student_mini_gpu_physical.py" "$D/"
ls -la "$D"
echo "== dogbones head =="
sed -n '1,40p' "$S/scripts/add_openram_via3_dogbones.py"
