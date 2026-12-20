#!/usr/bin/env bash
# 等 DRC 结束（日志出现 END force-drc）或超时，然后打印结果摘要。
LOG=/mnt/c/1/course-plan/run/logs/drc_grind.log
DRCLOG=/home/h18/orfs/flow/logs/sky130hd/sim/base/6_drc.log
for i in $(seq 1 1440); do
  if grep -q 'END force-drc' "$LOG" 2>/dev/null; then break; fi
  sleep 30
done
echo "waiter-exit $(date +%H:%M:%S)"
tail -4 "$LOG" | cut -c1-110
tail -6 "$DRCLOG" | cut -c1-90
ls -l /home/h18/orfs/flow/reports/sky130hd/sim/base/6_drc.lyrdb 2>/dev/null | cut -c1-70
free -m | sed -n '2,3p'
