#!/usr/bin/env bash
set -eu
TOOLS=/mnt/d/open-soc-ai-labs-vortex-tools
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/7dc2c8ada874a693b79c9cc7b7469bb752b34efe9580814b0890a730fae4e7a2
SHIM=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/shim32
mkdir -p "$SHIM/gnu"
touch "$SHIM/gnu/stubs-32.h"
cd "$W"
HIP_CLANG_PATH=$TOOLS/llvm-vortex/bin \
LD_LIBRARY_PATH=$TOOLS/llvm-vortex/lib: \
$TOOLS/chipstar/bin/cucc -O2 -ffp-contract=off -fno-builtin -fno-builtin-abs -fno-builtin-labs \
  -std=c++17 -DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4 \
  --offload-pointer-width=32 --hip-path=$TOOLS/chipstar -L$TOOLS/chipstar/lib \
  -Wl,-rpath,$TOOLS/chipstar/lib -Wl,-rpath-link,$W/vortex-build/sw/runtime \
  -Wl,-rpath-link,$TOOLS/pocl/lib -Wl,-rpath-link,$TOOLS/llvm-vortex/lib \
  -isystem "$SHIM" -isystem /usr/include/c++/15 -isystem /usr/include/x86_64-linux-gnu/c++/15 \
  -isystem /usr/include -isystem /usr/include/x86_64-linux-gnu \
  -O2 -I. student_mini.cu -o /tmp/student_mini.test 2>&1 | tail -30
echo "rc=$?"
ls -l /tmp/student_mini.test 2>/dev/null || true
