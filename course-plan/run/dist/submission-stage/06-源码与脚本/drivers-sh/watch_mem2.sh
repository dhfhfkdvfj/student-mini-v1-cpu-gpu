#!/usr/bin/env bash
# 每 60s 采样一次内存与 klayout 进程 RSS，落 C 盘日志。
OUT=/mnt/c/1/course-plan/run/logs/drc_grind_watch.log
: > "$OUT"
while true; do
  ts=$(date +%H:%M:%S)
  mem=$(free -m | sed -n '2p' | awk '{print $3"/"$7}')
  sw=$(free -m | sed -n '3p' | awk '{print $3"/"$4}')
  rss=$(ps -eo rss,cmd | grep 'util/klayout_drc' | grep -v grep | awk '{print int($1/1024)"MB"}' | head -1)
  cpu=$(ps -eo pcpu,cmd | grep 'util/klayout_drc' | grep -v grep | awk '{print $1}' | head -1)
  echo "$ts mem=$mem swap=$sw drc_rss=${rss:-0} drc_cpu=${cpu:-0}" >> "$OUT"
  sleep 60
done
