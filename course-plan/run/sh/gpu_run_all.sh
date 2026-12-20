#!/bin/bash
# usage: gpu_run_all.sh <shards>
set -u
SHARDS=${1:-16}
W=/home/h18/course/student-mini-v1-cpu-gpu
WORK=build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97
cd "$W/sources" || exit 1
mkdir -p /mnt/c/1/course-plan/run/logs
pids=()
for i in $(seq 0 $((SHARDS-1))); do
  .venv/bin/python grading_tools/run_gpu_platform_rtl.py run --work "$WORK" --shard "$i" --shards "$SHARDS" \
    > "/mnt/c/1/course-plan/run/logs/shard-$i.log" 2>&1 &
  pids+=($!)
done
status=0
for pid in "${pids[@]}"; do wait "$pid" || status=1; done
echo "ALL_SHARDS_DONE status=$status"
exit $status