#!/usr/bin/env bash
# DRC 进程健康检查：RSS/线程/累计 CPU 时间/最近采样
P=${1:-478}
echo "== $(date +%H:%M:%S)"
if [ -r /proc/$P/status ]; then
  grep -E '^(VmRSS|Threads)' /proc/$P/status
  awk '{printf "utime_ticks=%s stime_ticks=%s\n", $14, $15}' /proc/$P/stat
else
  echo "process $P gone"
fi
tail -1 /mnt/c/1/course-plan/run/logs/drc_grind_watch.log
tail -2 /home/h18/orfs/flow/logs/sky130hd/sim/base/6_drc.log | cut -c1-70
