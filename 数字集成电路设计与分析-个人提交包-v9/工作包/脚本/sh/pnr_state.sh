#!/usr/bin/env bash
# Snapshot of the ORFS CPU-accel P&R state (artifact sizes/timestamps + processes).
set -u
B=/home/h18/orfs/flow/results/sky130hd/sim/base
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
echo "== $(date +%H:%M:%S) =="
for f in 3_place.odb 4_1_cts.odb 4_cts.odb 5_1_grt.odb 5_1_grt-failed.odb route.guide \
         5_2_route.odb 5_3_fillcell.odb 5_route.odb 6_1_fill.odb 6_final.odb \
         6_final.v 6_final.cdl 6_final.gds 6_lvs.lvsdb; do
  if [ -e "$B/$f" ]; then
    printf '%-20s %12s  %s\n' "$f" "$(stat -c %s "$B/$f")" "$(stat -c %y "$B/$f" | cut -c12-19)"
  else
    printf '%-20s %12s\n' "$f" "MISSING"
  fi
done
[ -e "$R/6_drc.lyrdb" ] && printf '%-20s %12s  %s\n' "6_drc.lyrdb" "$(stat -c %s "$R/6_drc.lyrdb")" "$(stat -c %y "$R/6_drc.lyrdb" | cut -c12-19)"
echo "-- procs --"
ps -eo pid,etimes,pcpu,rss,args | grep -E '/opt/ord/bin/openroad|/opt/or/bin/sta|yosys|klayout|def2stream' | grep -v grep | cut -c1-120
echo "-- chain2 log --"
tail -4 /mnt/c/1/course-plan/run/logs/chain2.log 2>/dev/null | cut -c1-110
echo "-- rescue log --"
tail -4 /mnt/c/1/course-plan/run/logs/rescue_grt.log 2>/dev/null | cut -c1-110
free -m | sed -n 2p
