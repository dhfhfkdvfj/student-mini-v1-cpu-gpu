#!/usr/bin/env bash
# 磁盘/内存守卫：C: 剩余 < 6GB 时杀掉 DRC，避免 WSL 因磁盘满而卡死。
OUT=/mnt/c/1/course-plan/run/logs/disk_guard.log
: > "$OUT"
while true; do
  ts=$(date +%H:%M:%S)
  freec=$(df -m /mnt/c | awk 'NR==2{print $4}')
  sw=$(free -m | sed -n '3p' | awk '{print $3}')
  echo "$ts c_free_mb=$freec swap_used_mb=$sw" >> "$OUT"
  if [ "$freec" -lt 6000 ]; then
    echo "$ts GUARD: C: free < 6GB -> kill klayout_drc" >> "$OUT"
    pkill -9 -f "klayout_dr""c"
    break
  fi
  sleep 60
done
