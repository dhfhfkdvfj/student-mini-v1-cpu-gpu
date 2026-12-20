#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
REP=/home/h18/orfs/flow/reports/sky130hd/sim/base
echo "== reports dir =="
ls -l "$REP" 2>/dev/null
echo "== results dir drc rpts =="
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/*drc* /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route* 2>/dev/null | head -20
echo "== n7 logs =="
ls -l "$R/logs" | egrep 'n7|n8' | head -20
echo "== DRT-0199 sequence =="
for f in "$R"/logs/n7*.log "$R"/logs/n8*.log; do
  [ -f "$f" ] || continue
  echo "--- $f"
  grep -E 'DRT-0199|Completing 100% with' "$f" | tail -12
done
