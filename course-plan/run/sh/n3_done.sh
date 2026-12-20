#!/bin/bash
S=/home/h18/orfs/flow
echo "== procs =="
ps -C openroad -o pid,etime,time --no-headers | head -3
echo "== route product =="
ls -l --time-style=+%H:%M "$S/results/sky130hd/sim/base/5_2_route.odb" 2>/dev/null
ls -l --time-style=+%H:%M "$S/reports/sky130hd/sim/base/5_route_drc.rpt" 2>/dev/null
echo "== n3 log tail =="
tail -4 /mnt/c/1/course-plan/run/logs/n3_pad.log | cut -c1-90
echo "== final violations =="
grep -aE 'DRT-0199' "$S/logs/sky130hd/sim/base/5_2_route.tmp.log" 2>/dev/null | tail -2
