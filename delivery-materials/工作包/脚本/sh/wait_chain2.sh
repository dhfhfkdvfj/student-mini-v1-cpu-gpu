#!/usr/bin/env bash
# 阻塞等待 chain2 结束：直到 chain2.log 出现终态标记或 openroad 进程消失。
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
for i in $(seq 1 720); do
  if grep -qE 'chain2: ALL DONE|chain2: stop at|chain2: FAIL|chain2\.sh: (rc|lines)' "$LOG" 2>/dev/null; then
    echo "TICKET: chain2 finished at $(date +%H:%M:%S)"
    tail -25 "$LOG" | cut -c1-110
    exit 0
  fi
  if ! pgrep -f "DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_2_route" >/dev/null 2>&1 && ! pgrep -f "openroad" >/dev/null 2>&1; then
    echo "TICKET: no openroad running at $(date +%H:%M:%S)"
    tail -25 "$LOG" | cut -c1-110
    exit 0
  fi
  sleep 60
done
echo "TICKET: timeout"
