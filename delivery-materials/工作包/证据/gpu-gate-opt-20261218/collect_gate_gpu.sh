#!/bin/bash
set -e
R=/mnt/c/1/course-plan/run
cd "$R"
cp /home/h18/sta-tmp/gate-gpu-opt-1000/gate-results.json "$R/gate-gpu-opt-results.json"
python3 py/d2_gpu_gate.py
echo COLLECT_GATE_GPU_OK
