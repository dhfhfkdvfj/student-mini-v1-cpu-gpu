#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
W=build/student-mini/gpu-boundary/ee80c00ed9dc7307692973c2fe3016959be7849a79f7c83a7ec95b28477c6f14
.venv/bin/python /mnt/c/1/course-plan/run/py/enum_shapes.py "$W"
