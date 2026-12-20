#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
exec .venv/bin/python scripts/export_student_mini_gpu_boundary.py
