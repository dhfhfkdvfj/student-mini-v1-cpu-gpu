#!/bin/bash
RPT=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
R=/home/h18/orfs/flow/results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/dens022_tail.log
echo "== tail status =="; grep -aE '^--- |DONE|FAILED' $LOG | tail -3
echo "== setup/hold =="
grep -aE '^ *(tns|wns|worst slack) ' $RPT | head -8
echo "== power =="
grep -aE 'Total *[0-9.]+ *[0-9.]+%|^Total ' $RPT | tail -3
echo "== cells/area =="
grep -aE 'Total +[0-9]+ +[0-9.]+|Design area' $RPT | tail -3
echo "== artifacts =="
for f in 6_final.odb 6_final.spef 6_final.v 6_1_fill.odb; do
  [ -f $R/$f ] && printf "%-14s %s %s\n" $f "$(stat -c %y $R/$f | cut -c1-16)" "$(stat -c %s $R/$f)"
done
date +%H:%M:%S
