#!/bin/bash
B=/home/h18/orfs/flow/results/sky130hd/sim/base
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
echo "== artifacts =="
for f in 5_2_route.odb 5_3_fillcell.odb 5_route.odb 6_1_fill.odb 6_final.odb 6_final.v 6_final.sdc 6_final.spef 6_final.def 6_final.cdl 6_final.gds; do
  [ -f "$B/$f" ] && echo "$(stat -c '%s %y' "$B/$f" | cut -c1-38) $f"
done
echo "== finish rpt =="
grep -E 'wns max|tns max|worst slack|Total|Power' "$R/6_finish.rpt" 2>/dev/null | head -8 | cut -c1-120
echo "== report tail =="
tail -6 /mnt/c/1/course-plan/run/logs/m2_downstream.log | cut -c1-120
