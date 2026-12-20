#!/usr/bin/env bash
set -u
N=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
echo "== distinct cell types in SoC netlist =="
grep -oE 'sky130_fd_sc_hd__[a-z0-9_]+' "$N" | sort -u | tee /tmp/soc_cells.txt | wc -l
echo "== list =="
cat /tmp/soc_cells.txt
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur/base/6_final.v
if [ -f "$B" ]; then
  echo "== block netlist cells =="
  grep -oE 'sky130_fd_sc_hd__[a-z0-9_]+' "$B" | sort -u | wc -l
  echo "block netlist size:"; du -h "$B"
fi
