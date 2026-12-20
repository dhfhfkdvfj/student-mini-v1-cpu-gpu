#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== DRT viol counts (last 6) =="
grep -aE 'Completing [0-9]+%|violations' $L/5_2_route.tmp.log 2>/dev/null | tail -6 | cut -c1-100
echo "== last line =="; tail -1 $L/5_2_route.tmp.log | cut -c1-100
echo "== mem/swap =="; free -m | awk 'NR==2{printf "used=%dM avail=%dM ",$3,$7} NR==3{printf "swap=%dM/%dM\n",$3,$2}'
echo "== openroad rss =="; ps -o rss=,vsz=,etime= -p $(pgrep -x openroad | head -1) 2>/dev/null | awk '{printf "rss=%.1fGB elapsed=%s\n",$1/1048576,$3}'
date +%H:%M:%S
