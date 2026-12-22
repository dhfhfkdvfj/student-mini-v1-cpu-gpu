#!/bin/bash
# Probe whether SimX can emit per-kernel / per-step cycles (profiling on).
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
PY=$SRC/.venv/bin/python
NG=$SRC/build/student-mini/native-gpu/66958db3f4b6eb6cf968ea2f123d68651ea25c671bdffb2d343f59d58374ff1e
SAVE=/mnt/c/1/course-plan/run/logs/nanogpu_q1_baseline
mkdir -p "$SAVE"
cp "$NG"/simx-*/execute.log "$SAVE/execute.log" 2>/dev/null
cp "$NG"/simx-*/completion.json "$SAVE/completion.json" 2>/dev/null
echo "saved: $(ls "$SAVE")"
rm -rf "$NG"/simx-*
VORTEX_PROFILING=1 PERF=1 "$PY" "$SRC/scripts/run_student_mini_native_gpu.py" --work "$NG" 2>&1 | tail -3
echo "== profiling lines =="
grep -a -i -E "PERF|cycles|kernel" "$NG"/simx-*/execute.log | grep -a -v "CHIP " | tail -25
