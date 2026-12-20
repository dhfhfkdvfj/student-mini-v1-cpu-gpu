#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f
cd "$S" || exit 1
LOG=/mnt/c/1/course-plan/run/logs/fault_build2.log
: > "$LOG"
for arm in faultbase faultopt; do
  echo "== build $arm $(date -Is)" >> "$LOG"
  .venv/bin/python scripts/run_student_mini_gpu_platform_rtl.py build \
     --boundary "$B" --functional "/mnt/c/1/course-plan/run/abl/$arm" >> "$LOG" 2>&1
  echo "rc=$? for $arm $(date -Is)" >> "$LOG"
done
echo FAULT_BUILD2_DONE >> "$LOG"
