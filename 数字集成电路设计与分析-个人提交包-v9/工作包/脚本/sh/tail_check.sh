#!/bin/bash
LOG=/mnt/c/1/course-plan/run/logs/dens022_tail.log
R=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== steps in tail log =="
grep -aE '^--- |FAILED|DONE' $LOG | tail -6
echo "== artifact mtimes =="
for f in 5_2_route.odb 5_3_fillcell.odb 5_route.odb 6_1_fill.odb 6_final.odb 6_final.sdc; do
  [ -f $R/$f ] && printf "%-18s %s %s\n" $f "$(stat -c %y $R/$f | cut -c1-16)" "$(stat -c %s $R/$f)"
done
echo "== running openroad step =="
pgrep -a openroad | head -1 | sed 's/.*run_step.tcl/step:/' | cut -c1-80
echo "== tail lines =="
tail -6 $LOG | cut -c1-95
date +%H:%M
