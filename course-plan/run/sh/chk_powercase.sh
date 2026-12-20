#!/bin/bash
C=/mnt/c/1/course-plan
echo "== power-case dir"
ls -l $C/run/wp3-p3/power-case/ 2>/dev/null | awk '{print $5, $9}'
echo "== tb sources"
find $C/run/wp3-p3 -maxdepth 2 -name '*tb*' -o -maxdepth 2 -name '*.sv' 2>/dev/null | head -20
echo "== DRT"
tail -2 $C/run/logs/n4e_resume.log
L=/home/h18/orfs/flow/logs/sky130hd/p3_actcache_cur_unb/base/5_2_route.log
echo "iters=$(grep -c 'Completing' $L 2>/dev/null) bytes=$(stat -c %s $L 2>/dev/null)"
tail -2 $L
pgrep -af 'do-5_2_route' | head -2
