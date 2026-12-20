#!/bin/bash
for d in p3_actcache_cur p3_actcache_cur_unb; do
  echo "== $d"
  ls -l /home/h18/orfs/flow/results/sky130hd/$d/base/6_final.* 2>/dev/null | awk '{print $5, $9}'
  ls -l /home/h18/orfs/flow/results/sky130hd/$d/base/5_2_route.odb 2>/dev/null | awk '{print $5, $9}'
done
echo "--- flow"
tail -2 /mnt/c/1/course-plan/run/logs/n4e_resume.log
L=/home/h18/orfs/flow/logs/sky130hd/p3_actcache_cur_unb/base/5_2_route.log
echo "iters=$(grep -c 'Completing' $L 2>/dev/null)"
tail -3 $L 2>/dev/null
pgrep -af 'do-5_2_route' | head -2
