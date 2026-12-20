#!/bin/bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
cp /mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c software/student_mini_scalar.c
sha256sum software/student_mini_scalar.c
cd ..
python3 verify_release.py 2>&1 | tail -4