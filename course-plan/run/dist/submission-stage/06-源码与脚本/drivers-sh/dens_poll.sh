#!/bin/bash
LOG=/mnt/c/1/course-plan/run/logs/dens022.log
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== steps =="
grep -aE '^--- |FAILED|DENS022 done|CONT start' $LOG | tail -6
echo "== current tmp =="
for f in 4_1_cts 5_1_grt 5_2_route; do
  if [ -f $L/$f.tmp.log ]; then
    m=$(stat -c %y $L/$f.tmp.log | cut -c12-19)
    t=$(grep -av '^$' $L/$f.tmp.log | tail -1 | cut -c1-95)
    echo "$f @$m: $t"
  fi
done
echo "== mem =="
free -m | awk 'NR==2{printf "used=%dM avail=%dM\n",$3,$7}'
date +%H:%M:%S
