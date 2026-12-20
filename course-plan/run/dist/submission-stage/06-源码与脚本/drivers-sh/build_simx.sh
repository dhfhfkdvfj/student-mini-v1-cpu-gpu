#!/usr/bin/env bash
set -eu
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=$S/build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97
export PATH=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin:$PATH
make -C "$D/vortex-build/sw/runtime" simx PERF=1 \
  CONFIGS="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4" \
  DESTDIR="$D/vortex-build/sw/runtime" 2>&1 | tail -15
ls -l "$D/vortex-build/sw/runtime"/libvortex-simx.so "$D/vortex-build/sw/runtime"/libsimx.so 2>&1
