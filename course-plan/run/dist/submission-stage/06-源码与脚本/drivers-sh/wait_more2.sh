#!/usr/bin/env bash
# 等待 N 分钟后打印：迭代号、最近 3 条进度、内存（比 wait_more.sh 多一点上下文）
N=${1:-8}
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
for i in $(seq 1 "$N"); do sleep 60; done
echo "== $(date +%H:%M:%S) =="
echo "iterations: $(grep -c 'optimization iteration' "$LOG")"
grep -E 'Completing|optimization iteration|ALL DONE|stop' "$LOG" | tail -3 | cut -c1-88
free -m | sed -n 2p
