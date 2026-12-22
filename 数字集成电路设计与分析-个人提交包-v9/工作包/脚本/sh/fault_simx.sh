#!/bin/bash
# SimX functional transcripts for the two fault-functional rebuilt works.
set -u
ROOT=/home/h18/course/student-mini-v1-cpu-gpu
BASE_W=$ROOT/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e
OPT_W=$ROOT/sources/build/student-mini/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351
cd "$ROOT/sources" || exit 1
PY=$ROOT/sources/.venv/bin/python
LOG=/mnt/c/1/course-plan/run/logs/fault_simx.log
for arm in base opt; do
  if [ "$arm" = base ]; then W=$BASE_W; else W=$OPT_W; fi
  echo "== simx $arm $(date -Is) work=$W"
  $PY grading_tools/run_gpu_simx_functional.py --work "$W" \
     --vectors "$ROOT/sources/build/student-mini/vectors/vectors.jsonl" \
     --output "/mnt/c/1/course-plan/run/abl/$arm-simx.json" \
     --jobs 8 --timeout 600 >> "$LOG" 2>&1
  echo "simx_rc=$? arm=$arm $(date -Is)"
done
tail -4 "$LOG"
