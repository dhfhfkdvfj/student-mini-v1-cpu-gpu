#!/bin/bash
# Build the GPU platform RTL work dir (baseline functional key) with the rebuilt Vortex toolchain.
set -u
ROOT=/home/h18/course/student-mini-v1-cpu-gpu/sources
LOG=/mnt/c/1/course-plan/run/logs/gpu_build_rebuild.log
export PATH=/home/h18/course/vortex-tools/riscv32-gnu-toolchain/bin:/home/h18/course/vortex-tools/llvm-vortex/bin:$PATH
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
cd "$ROOT" || exit 1
time python3 grading_tools/run_gpu_platform_rtl.py build \
  --boundary build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f \
  --functional build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc
rc=$?
echo "== rc=$rc $(date -Is) =="
exit $rc
