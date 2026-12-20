#!/usr/bin/env bash
# 每 60 s 采样：时间、Mem used/avail、Swap used、klayout RSS(MB)
W=/mnt/c/1/course-plan/run/logs/drc_watch.log
while true; do
  mem=$(free -m | awk '/^Mem:/{print $3"/"$7}')
  swap=$(free -m | awk '/^Swap:/{print $3}')
  rss=$(ps -eo rss,cmd | awk '/klayout_drc.py/ && !/awk/ {printf "%dMB", $1/1024; exit}')
  echo "$(date +%H:%M:%S) mem=$mem avail_swap=$swap klayout=$rss" >> "$W"
  sleep 60
done
