#!/usr/bin/env bash
# 等 LVS 结束（lvs_grind.log 出现 END force-lvs），打印结果摘要。
LOG=/mnt/c/1/course-plan/run/logs/lvs_grind.log
LVSLOG=/home/h18/orfs/flow/logs/sky130hd/sim/base/6_lvs.log
for i in $(seq 1 2880); do
  if grep -q 'END force-lvs' "$LOG" 2>/dev/null; then break; fi
  sleep 30
done
echo "lvs-waiter-exit $(date +%H:%M:%S)"
tail -5 "$LOG" | cut -c1-120
echo '--- 6_lvs.log tail:'
tail -25 "$LVSLOG" | cut -c1-120
echo '--- reports:'
ls -l /home/h18/orfs/flow/reports/sky130hd/sim/base/ 2>/dev/null | grep -i lvs
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/ | grep -Ei 'lvs|_final' | tail -8
free -m | sed -n '2,3p'
