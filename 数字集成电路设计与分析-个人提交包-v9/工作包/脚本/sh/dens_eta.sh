#!/bin/bash
# Compact status for the density-0.22 rerun, with the 0.30 baseline next to it.
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/dens022.log
echo "steps:"; grep -aE '^--- |DENS022 done|FAILED' $LOG | tail -3
echo "grt:   $(grep -a -m1 'Total congestion' $L/5_1_grt.log | tr -s ' ' | cut -c1-40)"
echo "iter0: $(grep -aE 'Completing' $L/5_2_route.tmp.log | tail -1 | tr -s ' ')"
echo "iters: $(grep -ac 'Start .* optimization iteration' $L/5_2_route.tmp.log)"
echo "last:  $(tail -1 $L/5_2_route.tmp.log | cut -c1-70)"
echo "mem:   $(free -m | awk 'NR==2{printf "used=%dM avail=%dM",$3,$7}')"
echo "odb:   $(ls -la --time-style=+%H:%M /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route.odb 2>/dev/null | awk '{print $5, $6}')"
date +%H:%M:%S
