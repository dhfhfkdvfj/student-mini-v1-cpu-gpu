#!/bin/bash
for f in 1_1_yosys.log 1_synth.log 2_1_floorplan.log 3_3_place_gp.log; do
  p=/home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/$f
  [ -f "$p" ] && echo "== $f" && grep -E 'Number of cells|Chip area|components|instances' "$p" | tail -3
done
grep -hE 'Number of cells' /home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/*.log 2>/dev/null | tail -2
