#!/usr/bin/env bash
# 等待 N 分钟后打印 chain2 进度与内存（用于长等待的单次前台调用）
N=${1:-9}
LOG=/mnt/c/1/course-plan/run/logs/chain2.log
for i in $(seq 1 "$N"); do sleep 60; done
date +%H:%M:%S
grep -E 'Completing|optimization iteration|ALL DONE|chain2:' "$LOG" | tail -1 | cut -c1-90
free -m | sed -n '2,3p' | tr '\n' ' '
echo
