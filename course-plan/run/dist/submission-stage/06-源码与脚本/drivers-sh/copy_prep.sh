#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=/mnt/c/1/course-plan/run/src
cp "$S/scripts/prepare_student_mini_gpu_physical.py" "$D/"
cp "$S/scripts/prepare_student_mini_gpu_port_boundary.py" "$D/"
cp "$S/scripts/prepare_student_mini_gpu_quadrants.py" "$D/"
cp "$S/scripts/prepare_student_mini_gpu.py" "$D/"
cp "$S/scripts/export_student_mini_gpu_boundary.py" "$D/"
echo ok
grep -n "write_text\|def main\|argparse\|boundary\|project" "$S/scripts/prepare_student_mini_gpu_physical.py" | head -50
