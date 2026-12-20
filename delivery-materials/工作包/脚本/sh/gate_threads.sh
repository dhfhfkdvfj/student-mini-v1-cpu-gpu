#!/usr/bin/env bash
set -u
PID=$(pgrep -x native_nano | head -1)
echo "pid=$PID  $(date -u +%H:%M:%S)"
ps -L -p "$PID" -o tid,stat,time,pcpu,comm --sort=-pcpu | head -16
sleep 8
echo "--- after 8s"
ps -L -p "$PID" -o tid,stat,time,pcpu,comm --sort=-pcpu | head -16
L=/home/h18/sta-tmp/gate-env/gate-openq-run3.log
echo "log=$(stat -c%s "$L") tokens=$(grep -c STUDENT_NATIVE_TOKEN "$L" || true)"
