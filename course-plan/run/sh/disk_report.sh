#!/bin/bash
echo "=== disk ==="
df -h / | tail -1
echo "=== orfs results by design ==="
du -sm /home/h18/orfs/flow/results/sky130hd/*/ 2>/dev/null | sort -rn | head -12
echo "=== cpu_accel base files (top 25) ==="
ls -S /home/h18/orfs/flow/results/sky130hd/sim/base/ 2>/dev/null | head -25 | while read f; do
  s=$(stat -c %s "/home/h18/orfs/flow/results/sky130hd/sim/base/$f" 2>/dev/null); echo "$((s/1048576))M $f"; done
echo "=== orfs logs ==="
du -sm /home/h18/orfs/flow/logs 2>/dev/null
echo "=== sources/build ==="
du -sm /home/h18/course/student-mini-v1-cpu-gpu/sources/build 2>/dev/null
du -sm /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware/obj_dir 2>/dev/null
echo "=== /tmp ==="
du -sm /tmp 2>/dev/null
du -sm /tmp/* 2>/dev/null | sort -rn | head -8
echo "=== home dotfiles ==="
du -sm /home/h18/.local /home/h18/orfs 2>/dev/null
