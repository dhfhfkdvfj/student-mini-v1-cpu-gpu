#!/bin/bash
# launch N7 detached, after the current N6 chain releases the heavy lock
nohup setsid bash /mnt/c/1/course-plan/run/sh/n7_unbounded.sh > /mnt/c/1/course-plan/run/logs/n7_stdout.log 2>&1 < /dev/null &
sleep 5
pgrep -af n7_unbounded | cut -c1-60
