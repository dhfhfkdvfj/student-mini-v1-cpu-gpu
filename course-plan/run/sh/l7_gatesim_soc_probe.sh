#!/usr/bin/env bash
# L7 探针：full-chip netlist 的 gatesim 编译成本（只编译不跑，用于量化 SoC 级 SAIF 的可行性边界）
set -u
OUT=/mnt/c/1/course-plan/run/logs/gatesim_soc_compile.log
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
V=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
LIB=$SRC/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
D=/home/h18/sta-tmp/gatesim-soc
mkdir -p "$D"
{
  echo "== free before"; free -g | head -2
  echo "== compile start $(date -u +%H:%M:%S)"
  /usr/bin/time -v "$SRC/.venv/bin/python" "$SRC/software/student_mini_gatesim.py" compile \
      --liberty "$LIB" --netlist "$V" --top cpu_student_mini_physical_top_asic \
      --out-dir "$D" 2>&1 | tail -25
  echo "== compile end $(date -u +%H:%M:%S)"
  ls -l "$D" | head
} > "$OUT" 2>&1
