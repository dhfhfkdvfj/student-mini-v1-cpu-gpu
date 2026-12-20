#!/bin/bash
# Detached launcher for the G10 antenna convergence loop.
set -u
LOG=/mnt/c/1/course-plan/run/logs/antloop.log
rm -f "$LOG"
cd /home/h18/orfs/flow || exit 1
nohup /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash \
    /mnt/c/1/course-plan/run/wp5-cpu/antloop.tcl > "$LOG" 2>&1 &
echo "antloop started pid=$! $(date +%H:%M:%S)" >> "$LOG"
sleep 3
echo "pid $(pgrep -f antloop.tcl | head -1) log $LOG"
