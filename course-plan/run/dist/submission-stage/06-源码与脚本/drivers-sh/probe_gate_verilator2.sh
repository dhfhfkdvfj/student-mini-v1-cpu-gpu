#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
printf '== files\n'
ls -l "$SRC/physical/gpu/top/" "$SRC/physical/gpu/vortex_physical_top_q0/" | head -40
file "$SRC/physical/gpu/top/6_final.v.gz" 2>/dev/null || true
printf '\n== top head (zcat)\n'
zcat "$SRC/physical/gpu/top/6_final.v.gz" 2>/dev/null | sed -n '1,80p'
printf '\n== q0 module lines\n'
zcat "$SRC/physical/gpu/vortex_physical_top_q0/6_final.v.gz" 2>/dev/null | grep -n '^module \|^ *module ' | head -10
printf '\n== top netlist instance-type hist (rough)\n'
zcat "$SRC/physical/gpu/top/6_final.v.gz" 2>/dev/null | grep -oE '^[[:space:]]*[A-Za-z_][A-Za-z0-9_\\]*[[:space:]]+[A-Za-z_\\]' | sed 's/^[[:space:]]*//' | awk '{print $1}' | sort | uniq -c | sort -rn | head -20
printf '\n== physical bridge head\n'
sed -n '1,80p' "$SRC/tests/rtl/student_mini_gpu_physical_bridge.sv"
printf '\n== macro behavioural model\n'
cat "$SRC/grading/evidence/vortex-physical/macros/vortex_sp_32x256_w1.v"
printf '\n== macro w4 model\n'
cat "$SRC/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.v"
