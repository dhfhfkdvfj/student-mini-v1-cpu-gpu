#!/bin/bash
set -u
setsid nohup /mnt/c/1/course-plan/run/sh/g14_after_ant.sh \
    > /mnt/c/1/course-plan/run/logs/g14_waiter.out 2>&1 < /dev/null &
sleep 4
echo "waiter launched $(date +%H:%M:%S)"
pgrep -af 'g14_after_ant' | cut -c1-90
