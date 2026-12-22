#!/bin/bash
# Run a single GPU RTL ordinal to measure cost and validate the rebuilt platform.
set -u
ROOT=/home/h18/course/student-mini-v1-cpu-gpu
source "$ROOT/sources/.venv/bin/activate" 2>/dev/null || true
W=$(ls -d "$ROOT"/sources/build/student-mini/gpu-platform-rtl/*/ | head -1)
LOG=/mnt/c/1/course-plan/run/logs/gpu_run_smoke.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) work=$W =="
cd "$ROOT/sources" || exit 1
/usr/bin/time -v timeout 1800 python3 grading_tools/run_gpu_platform_rtl.py run --work "$W" --ordinals 0 2>&1 | tail -25
echo "rc=$?"
ls "$W/runs" | head
echo "== done $(date -Is) =="
