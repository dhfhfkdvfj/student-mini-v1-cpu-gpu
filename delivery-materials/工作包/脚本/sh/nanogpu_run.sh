#!/bin/bash
# Run one prepared nano GPU session (SimX backend) in the background.
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=${1:?work dir}
LOG=/mnt/c/1/course-plan/run/logs/nanogpu_$(basename "$W").log
cd "$C"
echo "start $(date -Is) work=$W" > "$LOG"
"$C/.venv/bin/python" scripts/run_student_mini_native_gpu.py --work "$W" >> "$LOG" 2>&1
echo "rc=$? $(date -Is)" >> "$LOG"
tail -3 "$LOG"
