#!/bin/bash
# Wait for the antenna loop to finish, then run the G14 activity sweep (serial, no overlap).
set -u
LOG=/mnt/c/1/course-plan/run/logs/g14_sweep.log
for i in $(seq 1 240); do
  if ! pgrep -f antloop.tcl > /dev/null; then break; fi
  sleep 30
done
echo "== antenna loop gone at $(date +%H:%M:%S), starting G14 sweep" | tee -a "$LOG"
sleep 10
nice -n 5 /opt/or/bin/sta -no_splash -exit /mnt/c/1/course-plan/run/wp5-cpu/g14_activity_sweep.tcl \
    >> "$LOG" 2>&1
echo "== G14 sweep rc=$? at $(date +%H:%M:%S)" >> "$LOG"
grep -E 'PWR_SWEEP|Total|Sequential|Combinational' "$LOG" | tail -30
