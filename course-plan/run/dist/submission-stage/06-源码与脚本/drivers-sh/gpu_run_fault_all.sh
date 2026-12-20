#!/bin/bash
# usage: gpu_run_fault_all.sh <shards>
set -u
SHARDS=${1:-16}
WORK=build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
mkdir -p /mnt/c/1/course-plan/run/logs
pids=()
for i in $(seq 0 $((SHARDS-1))); do
  .venv/bin/python grading_tools/run_gpu_platform_rtl.py run --work "$WORK" --shard "$i" --shards "$SHARDS" \
    > "/mnt/c/1/course-plan/run/logs/shard-fault-$i.log" 2>&1 &
  pids+=($!)
done
status=0
for pid in "${pids[@]}"; do wait "$pid" || status=1; done
echo "ALL_SHARDS_DONE status=$status"
exit $status