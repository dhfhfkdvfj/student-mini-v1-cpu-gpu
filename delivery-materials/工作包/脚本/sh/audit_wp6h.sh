#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
for d in cpu/top gpu/top; do
echo "===== $d/config ====="
ls -la "$P/$d/config" 2>/dev/null | head -20
echo "===== $d/logs ====="
ls "$P/$d/logs" 2>/dev/null | head -20
done
echo "===== macro lib search ====="
find /mnt/c/1/student-mini-v1-cpu-gpu -name "*.lib" 2>/dev/null | head -20
find /mnt/c/1/student-mini-v1-cpu-gpu -name "*sp_32x1024*" 2>/dev/null | head
echo "===== cpu top verilog header ====="
zcat "$P/cpu/top/6_final.v.gz" 2>/dev/null | head -30
