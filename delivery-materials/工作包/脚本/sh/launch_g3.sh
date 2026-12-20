#!/bin/bash
set -u
setsid nohup bash /mnt/c/1/course-plan/run/sh/g3_equiv.sh \
    > /mnt/c/1/course-plan/run/logs/g3_launch.out 2>&1 < /dev/null &
sleep 5
echo "g3 launched $(date +%H:%M:%S)"
pgrep -af 'g3_equiv' | cut -c1-90
