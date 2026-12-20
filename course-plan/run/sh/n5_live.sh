#!/bin/bash
S=/home/h18/orfs/flow
L=/mnt/c/1/course-plan/run/logs
echo "== n5 stage tail =="
grep -a 'stage \|--- ' "$L/n5_pad2.log" | tail -4 | cut -c1-80
echo "== grt =="
grep -aE 'Total congestion|Total wirelength|Min routing layer' "$S/logs/sky130hd/sim/base/5_1_grt.log" 2>/dev/null | tail -3 | cut -c1-80
echo "== drt =="
grep -a 'Completing' "$S/logs/sky130hd/sim/base/5_2_route.tmp.log" 2>/dev/null | tail -2 | cut -c1-60
grep -a 'DRT-0199' "$S/logs/sky130hd/sim/base/5_2_route.log" 2>/dev/null | tail -2 | cut -c1-60
echo "== mem =="
free -m | sed -n 2p
ps -C openroad -o etime,time,rss --no-headers | head -2
date +%H:%M
