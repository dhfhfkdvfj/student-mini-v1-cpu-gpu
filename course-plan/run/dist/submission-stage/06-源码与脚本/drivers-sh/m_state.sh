#!/bin/bash
date +%H:%M:%S
for lg in m3_downstream m4_cdl_gds; do
  echo "== $lg =="
  grep -E 'BEGIN|END|DONE|FAILED|rc=' /mnt/c/1/course-plan/run/logs/$lg.log 2>/dev/null | tail -4
done
B=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== artifacts =="
ls -l $B/6_final.odb $B/6_final.v $B/6_final.def $B/6_final.spef $B/6_final.cdl $B/6_final.gds 2>/dev/null | awk '{print $5, $9}'
echo "== report =="
grep -E 'wns max|tns max|worst slack' /home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt 2>/dev/null | head -3
pgrep -af 'openroad|make DESIGN|klayout' | head -2 | cut -c1-80
