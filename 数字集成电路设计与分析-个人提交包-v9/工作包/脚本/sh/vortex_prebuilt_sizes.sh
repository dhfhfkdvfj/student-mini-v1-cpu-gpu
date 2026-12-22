#!/bin/bash
cd /home/h18/course/vortex-src/prebuilt-meta || exit 1
for d in llvm-vortex/ubuntu/focal riscv32-gnu-toolchain/ubuntu/focal pocl/ubuntu/focal libc32/libc32.tar.bz2 libcrt32/libcrt32.tar.bz2 verilator/ubuntu/focal chipstar/ubuntu/focal; do
  echo "== $d"
  git ls-tree -r -l HEAD -- "$d" | awk '{printf "%12d %s\n", $4, $5}'
done
echo "== total sizes =="
for d in llvm-vortex riscv32-gnu-toolchain pocl verilator chipstar; do
  t=$(git ls-tree -r -l HEAD -- "$d" | awk '{s+=$4} END{printf "%.0f", s}')
  echo "$d: $((t/1024/1024)) MB"
done
