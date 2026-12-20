#!/bin/bash
grep -a 'Completing' /home/h18/orfs/flow/logs/sky130hd/sim/base/5_2_route.tmp.log | tail -1 | tr -s ' '
free -m | awk 'NR==2{printf "mem=%d/%dMB\n",$3,$2}'
date +%H:%M
