#!/bin/bash
# Run nano-on-GPU on an already-prepared work dir (SimX path).
set -o pipefail
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
PY=$SRC/.venv/bin/python
W=${1:?work dir}
LOG=/mnt/c/1/course-plan/run/logs/nanogpu_run.out
echo "WORK=$W" | tee "$LOG"
time "$PY" "$SRC/scripts/run_student_mini_native_gpu.py" --work "$W" 2>&1 | tee -a "$LOG"
echo "runner rc=$?"
