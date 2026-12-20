#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
L=$G/gate-openq-run3.log
echo "now $(date -u +%H:%M:%S) log=$(stat -c%s "$L") tokens=$(grep -c 'STUDENT_NATIVE_TOKEN' "$L" 2>/dev/null || true)"
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /native_nano/' | head -2
PID=$(pgrep -x native_nano | head -1)
if [ -n "${PID:-}" ]; then
  echo "-- fds"
  ls -l /proc/$PID/fd 2>/dev/null | awk '{print $9,$10,$11}' | head -12
  for f in /proc/$PID/fdinfo/*; do
    awk -v f=$f '/^pos:/{print f, $2}' "$f" 2>/dev/null
  done | head -12
fi
