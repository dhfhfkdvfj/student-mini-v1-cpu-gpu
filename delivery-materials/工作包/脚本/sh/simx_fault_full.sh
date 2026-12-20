#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
W=build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
time .venv/bin/python grading_tools/run_gpu_simx_functional.py --work "$W" --vectors build/student-mini/vectors/vectors.jsonl --jobs 8 --output build/student-mini/gpu-functional/simx-functional-056d.json
echo "rc=$?"