#!/bin/bash
# Detach the L7b CPU-only 1000-record arms behind the heavy-job lock.
set -u
cd /mnt/c/1/course-plan || exit 1
rm -f run/logs/l7b.out
setsid nohup bash run/sh/serial.sh run/logs/l7b.out bash run/sh/l7b_cpu1000.sh >/dev/null 2>&1 &
sleep 6
echo "launched $(pgrep -fc 'l7b_cpu1000')"
tail -3 run/logs/l7b.out 2>/dev/null
