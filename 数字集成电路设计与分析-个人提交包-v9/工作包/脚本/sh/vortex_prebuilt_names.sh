#!/bin/bash
cd /home/h18/course/vortex-src/prebuilt-meta || exit 1
echo "== names under key dirs (tree only) =="
git ls-tree -r --name-only HEAD | grep -E '^(llvm-vortex|riscv32-gnu-toolchain|pocl|verilator|chipstar|libc32|libcrt32)/' | head -80
