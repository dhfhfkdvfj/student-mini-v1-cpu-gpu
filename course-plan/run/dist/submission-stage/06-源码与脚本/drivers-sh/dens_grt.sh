#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
R=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== GRT congestion (density 0.22) =="
grep -aE 'Total congestion|Final congestion|overflow|Min resource|Total wirelength|Total vias|Number of nodes' $L/5_1_grt.log 2>/dev/null | head -8 | cut -c1-110
echo "== GRT artifacts =="
ls -la --time-style=+%H:%M $R/5_1_grt.odb $R/route.guide 2>/dev/null | sed 's/  */ /g' | cut -d' ' -f5,6,7
echo "== DRT progress =="
grep -aE 'Start (0th|1st|2nd|3rd) optimization|Completing|violations' $L/5_2_route.tmp.log 2>/dev/null | tail -3 | cut -c1-100
tail -1 $L/5_2_route.tmp.log | cut -c1-100
echo "== mem =="; free -m | awk 'NR==2{printf "used=%dM avail=%dM\n",$3,$7}'
date +%H:%M:%S
