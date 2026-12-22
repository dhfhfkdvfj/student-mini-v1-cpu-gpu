#!/bin/bash
# usage: gpu_run_shard.sh <shard> <shards>
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu
cd "$W/sources"
.venv/bin/python grading_tools/run_gpu_platform_rtl.py run \
  --work build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97 \
  --shard "$1" --shards "$2"