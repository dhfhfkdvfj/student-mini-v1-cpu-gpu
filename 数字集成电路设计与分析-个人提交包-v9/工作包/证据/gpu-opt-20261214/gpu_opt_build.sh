#!/bin/bash
# Official build of the optimized GPU functional source (background).
C=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd "$C"
LOG=/mnt/c/1/course-plan/run/logs/gpu_opt_build.log
B=build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f
O=build/student-mini/gpu-opt
echo "start $(date -Is)" > "$LOG"
python3 grading_tools/run_gpu_platform_rtl.py build --boundary "$B" --functional "$O" >> "$LOG" 2>&1
echo "rc=$? $(date -Is)" >> "$LOG"
tail -5 "$LOG"
