#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini
L=/mnt/c/1/course-plan/run/logs
BAND="$B/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f"
cd "$S" || exit 1
echo "[$(date +%H:%M:%S)] base build start"
timeout 3600 .venv/bin/python scripts/run_student_mini_gpu_activity_trace.py build --boundary "$BAND" --functional "$B/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc" > "$L/gpu_act_base_build.log" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] base build rc=$rc"
tail -8 "$L/gpu_act_base_build.log"
echo "[$(date +%H:%M:%S)] opt build start"
timeout 3600 .venv/bin/python scripts/run_student_mini_gpu_activity_trace.py build --boundary "$BAND" --functional "$B/gpu-opt" > "$L/gpu_act_opt_build.log" 2>&1
rc=$?
echo "[$(date +%H:%M:%S)] opt build rc=$rc"
tail -8 "$L/gpu_act_opt_build.log"
ls -1 "$B/gpu-activity-rtl" 2>/dev/null | head
