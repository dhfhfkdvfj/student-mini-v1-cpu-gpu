#!/bin/bash
D=/home/h18/orfs/flow/logs/sky130hd/p3_actcache/base
for f in 2_floorplan.log 3_3_place_gp.log 3_4_place_resized.log 3_5_place_dp.log 4_1_cts.log 5_1_grt.log 6_report.log; do
  [ -f "$D/$f" ] || continue
  echo "== $f"
  grep -E '^tns |^wns |worst slack|Design area|utilization' "$D/$f" | tail -4
done
