#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== files =="
ls -la --time-style=+%H:%M $L/3_*.log* 2>/dev/null | awk '{printf "%s %s %s\n", $6, $5, $7}'
echo "== tmp log density =="
grep -a -m2 'global_placement -density' $L/3_3_place_gp.tmp.log 2>/dev/null | cut -c1-80
grep -a -m1 'Placement target density' $L/3_3_place_gp.tmp.log 2>/dev/null | cut -c1-60
echo "== progress =="
tail -2 /mnt/c/1/course-plan/run/logs/dens022.log | cut -c1-100
echo "== openroad =="
pgrep -ax openroad | head -1 | cut -c1-120
date +%H:%M:%S
