#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
R=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== $(date +%H:%M:%S) =="
echo "-- n8 log:"
grep -E '^\[|^N8|^===' $L/n8_finish.log 2>/dev/null | tail -12 | cut -c1-100
echo "-- artifacts:"
for f in 5_2_route.odb 5_3_fillcell.odb 5_route.odb 6_1_fill.odb 6_final.odb 6_final.cdl 6_final.gds; do
  if [ -f "$R/$f" ]; then printf '%-20s %14s %s\n' "$f" "$(stat -c%s "$R/$f")" "$(date -r "$R/$f" +%H:%M:%S)"; fi
done
echo "-- procs:"
pgrep -af 'openroad|make .*DESIGN_CONFIG' | cut -c1-80
echo "-- mem:"
free -m | sed -n 2p
