#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_native_gpu.py
grep -n "HIPCC_FLAGS" "$P"
echo "== around =="
grep -n -A6 "HIPCC_FLAGS" "$P" | head -30
