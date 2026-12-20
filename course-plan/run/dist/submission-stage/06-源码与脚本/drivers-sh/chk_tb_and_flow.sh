#!/bin/bash
C=/mnt/c/1/course-plan/run/wp3-p3
echo "== sources"
ls -l $C/*.cpp $C/*.sv 2>/dev/null
echo "== obj dirs"
ls -d $C/obj_* 2>/dev/null
echo "== trace tb refs"
grep -l 'port-trace\|trace_fd\|fopen' $C/*.cpp 2>/dev/null
echo "== DRT status"
tail -2 /mnt/c/1/course-plan/run/logs/n4e_resume.log
L=/home/h18/orfs/flow/logs/sky130hd/p3_actcache_cur_unb/base/5_2_route.log
echo "log_bytes=$(stat -c %s $L 2>/dev/null) iters=$(grep -c 'Completing' $L 2>/dev/null)"
tail -3 $L
ls -l /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.* 2>/dev/null | awk '{print $5, $9}'
pgrep -af 'do-5_2_route' | head -2
