#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '1,200p' "$S/scripts/student_mini_cpu_dfi_cut.py"
