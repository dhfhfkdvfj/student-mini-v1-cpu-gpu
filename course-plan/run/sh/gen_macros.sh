#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
.venv/bin/python /mnt/c/1/course-plan/run/py/gen_macros.py
echo "== files =="
ls -la grading/evidence/vortex-physical grading/evidence/vortex-physical/macros | head -30
