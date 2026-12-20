#!/bin/bash
C=/mnt/c/1/course-plan
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base
echo "== resume log tail"
tail -6 $C/run/logs/n4e_resume.log
echo "== files"
ls -l --time-style=+%H:%M $B/6_final.* $B/5_2_route.odb 2>/dev/null | awk '{print $5, $6, $7}'
echo "== drt summary"
grep -E 'Number of violations|DRT-0199|Completing 100' /home/h18/orfs/flow/logs/sky130hd/p3_actcache_cur_unb/base/5_2_route.log | tail -5
echo "== more drc report"
ls -l $B/../base/5_2_route_more_drc.rpt 2>/dev/null | awk '{print $5, $9}'
echo "== finished?"
grep -c 'END n4e_block_unb' $C/run/logs/n4e_resume.log 2>/dev/null
pgrep -af 'do-5_2_route|do-6_report|n4e_block_unb' | head -3
