#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
W=build/student-mini/gpu-boundary/ee80c00ed9dc7307692973c2fe3016959be7849a79f7c83a7ec95b28477c6f14
exec .venv/bin/python grading_tools/prepare_gpu_physical.py --boundary "$W"
