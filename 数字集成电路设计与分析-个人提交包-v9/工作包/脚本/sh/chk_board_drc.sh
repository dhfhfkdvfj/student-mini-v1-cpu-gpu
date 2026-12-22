#!/bin/bash
echo "--- board lines 92-99 ---"
sed -n '92,99p' /mnt/c/1/course-plan/run/进度看板.md | cut -c1-60 | nl -ba -v92
echo "--- drc proc/mem ---"
ps -ef | grep '[k]layout_drc' | cut -c1-80
free -m | sed -n 2p
echo "--- n4a log tail ---"
tail -5 /mnt/c/1/course-plan/run/logs/n4a.log | cut -c1-100
echo "--- drc count file ---"
cat /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_drc_count.rpt 2>/dev/null || echo "(none)"
date +%H:%M
