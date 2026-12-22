#!/bin/bash
# Deep search for the Vortex toolchain pieces (llvm-spirv, pocl libs, riscv32 sysroot)
OUT=/mnt/c/1/course-plan/run/logs/deep_tool_search.txt
: > "$OUT"
for pat in llvm-spirv libpocl.so riscv32-unknown-elf vxbin; do
  echo "== $pat" >> "$OUT"
  timeout 900 find /mnt/d /mnt/c/1 /home/h18 -maxdepth 7 -name "$pat*" 2>/dev/null | head -10 >> "$OUT"
done
echo "== done ==" >> "$OUT"
wc -l "$OUT"
