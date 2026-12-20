#!/usr/bin/env bash
set -uo pipefail
D=/home/h18/orfs/flow/designs/sky130hd
for d in p3_actcache_cur p3_actcache_cur_unb p3_actcache; do
  echo "=== $d ==="
  ls -l "$D/$d" 2>/dev/null | head
  grep -n 'VERILOG_FILES\|DESIGN_NAME\|SDC_FILE' "$D/$d/config.mk" 2>/dev/null | head
done
echo "=== results 6_final.v ==="
ls -l /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur*/base/6_final.v 2>/dev/null
echo "=== head of unb netlist ==="
head -c 400 /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v 2>/dev/null
