#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "=== gpu_platform_rtl main"
grep -n "def main\|add_argument\|def build\|def run\|choices" $S/run_student_mini_gpu_platform_rtl.py | sed -n 1,80p
echo "=== our fault build script"
sed -n 1,120p /mnt/c/1/course-plan/run/py/build_fault_functional.py
echo "=== our fault run script"
cat /mnt/c/1/course-plan/run/sh/fault_run_full.sh 2>/dev/null | sed -n 1,80p
