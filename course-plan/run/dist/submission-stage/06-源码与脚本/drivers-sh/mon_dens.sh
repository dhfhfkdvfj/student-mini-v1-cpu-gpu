#!/bin/bash
# Poll until dens022_cont finishes, then write a compact result file.
OUT=/mnt/c/1/course-plan/run/logs/dens022_result.txt
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/dens022.log
for i in $(seq 1 240); do
  if grep -q 'DENS022_DONE\|DENS022_FAILED' $LOG 2>/dev/null || [ -f /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route.odb ]; then
    {
      echo "=== dens022 result $(date +%H:%M:%S) ==="
      grep -aE '^--- |DENS022' $LOG | tail -8
      echo "-- grt --"
      grep -aE 'Total congestion|Min resource|Total wirelength' $L/5_1_grt.log | head -3
      echo "-- per-iteration finals --"
      python3 /mnt/c/1/course-plan/run/py/iter_finals.py
      echo "-- current tail --"
      tail -12 $L/5_2_route.log 2>/dev/null | cut -c1-100
      echo "-- odb --"
      ls -la --time-style=+%H:%M /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route.odb 2>/dev/null | awk '{print $5,$6}'
      echo "-- drc counts --"
      python3 /mnt/c/1/course-plan/run/py/drc_parse.py 2>/dev/null | head -12
    } > $OUT
    exit 0
  fi
  sleep 60
done
echo "timeout" > $OUT
