#!/bin/bash
# Wait for the bounded DRT run to end, then publish a compact summary file.
LOG=/mnt/c/1/course-plan/run/logs/drt_clean.log
OUT=/mnt/c/1/course-plan/run/logs/drt_clean_summary.txt
R=/home/h18/orfs/flow/results/sky130hd/sim/base
for i in $(seq 1 216); do   # up to 3 h
  if grep -qa 'DRT_CLEAN_DONE' "$LOG" 2>/dev/null || [ -f "$R/5_2_route.odb" ]; then
    break
  fi
  sleep 50
done
{
  echo "=== drt_clean summary $(date +%Y-%m-%dT%H:%M:%S) ==="
  grep -aE 'Completing 100%|DRT-0199|end make rc|DRT_CLEAN_DONE|start_detail_route|Number of violations' "$LOG" | tail -12
  echo "--- iterations ---"
  grep -aE 'Start [0-9]+th optimization iteration' "$LOG" | tail -4
  if [ -f "$R/5_2_route.odb" ]; then
    echo "5_2_route.odb $(stat -c %s "$R/5_2_route.odb") bytes $(stat -c %y "$R/5_2_route.odb")"
  else
    echo "no 5_2_route.odb"
  fi
  echo "--- drc report ---"
  python3 /mnt/c/1/course-plan/run/py/drc_parse.py 2>&1
} > "$OUT" 2>&1
echo "WATCHER_DONE"
