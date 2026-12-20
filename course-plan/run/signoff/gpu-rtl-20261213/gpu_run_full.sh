#!/bin/bash
# Run all 1000 GPU ordinals across N shards, then assemble the results.
set -u
ROOT=/home/h18/course/student-mini-v1-cpu-gpu
W=$(ls -d "$ROOT"/sources/build/student-mini/gpu-platform-rtl/*/ | head -1)
W=${W%/}
LOG=/mnt/c/1/course-plan/run/logs/gpu_run_full.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) work=$W =="
cd "$ROOT/sources" || exit 1
SHARDS=${SHARDS:-8}
for i in $(seq 0 $((SHARDS - 1))); do
  python3 grading_tools/run_gpu_platform_rtl.py run --work "$W" --shard "$i" --shards "$SHARDS" \
      > "/mnt/c/1/course-plan/run/logs/gpu_run_shard$i.log" 2>&1 &
done
wait
echo "== all shards done $(date -Is) runs=$(ls "$W/runs" | wc -l) =="
python3 grading_tools/run_gpu_platform_rtl.py assemble --work "$W" \
    --vectors "$ROOT/sources/build/student-mini/vectors/vectors.jsonl" \
    --functional-results /mnt/c/1/course-plan/run/gpu-results.json 2>&1 | tail -5
echo "assemble rc=$?"
echo "== done $(date -Is) =="
