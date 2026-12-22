#!/bin/bash
# Full 1000-ordinal RTL run + assemble for one fault-functional arm.
# usage: fault_run_full.sh base|opt
set -u
arm=${1:-base}
case "$arm" in
  base) W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e ;;
  opt)  W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351 ;;
  *) echo "bad arm $arm"; exit 2 ;;
esac
ROOT=/home/h18/course/student-mini-v1-cpu-gpu
R=/mnt/c/1/course-plan/run
SHARDS=${SHARDS:-8}
LOG=$R/logs/fault_run_${arm}.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) arm=$arm work=$W shards=$SHARDS =="
if [ -d "$W/runs" ]; then
  n=$(ls "$W/runs" | wc -l)
  echo "existing runs=$n (resume)"
fi
cd "$ROOT/sources" || exit 1
for i in $(seq 0 $((SHARDS - 1))); do
  python3 grading_tools/run_gpu_platform_rtl.py run --work "$W" --shard "$i" --shards "$SHARDS" \
      > "$R/logs/fault_${arm}_shard$i.log" 2>&1 &
done
wait
echo "== shards done $(date -Is) runs=$(ls "$W/runs" | wc -l) =="
python3 grading_tools/run_gpu_platform_rtl.py assemble --work "$W" \
    --vectors "$ROOT/sources/build/student-mini/vectors/vectors.jsonl" \
    --functional-results "$ROOT/sources/build/student-mini/gpu-functional/simx-functional-056d.json" | tee "$R/logs/fault_${arm}_assemble.out"
rc=$?
echo "assemble rc=$rc"
P=$(tail -1 "$R/logs/fault_${arm}_assemble.out" | sed -n 's/.*"path": "\([^"]*\)".*/\1/p')
if [ -n "$P" ] && [ -f "$P" ]; then
  cp "$P" "$R/gpu-fault-${arm}-results.json"
  echo "copied $P -> $R/gpu-fault-${arm}-results.json"
fi
echo "== done $(date -Is) =="
