#!/bin/bash
D=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
for f in 2_floorplan_final.rpt 3_resizer.rpt 4_cts_final.rpt 5_global_route.rpt; do
  echo "== $f"
  grep -E 'tns|wns|slack' "$D/$f" | head -4
done
echo "== 5_global_route tail"
tail -5 "$D/5_global_route.rpt"
