#!/bin/bash
date +%H:%M:%S
L=/mnt/c/1/course-plan/run/logs/n7_unbounded.log
echo "-- last completion / iteration markers:"
grep -hoE 'Completing [0-9]+% with [0-9]+ violations|Number of violations = [0-9]+|elapsed time = [0-9:]+' $L 2>/dev/null | tail -6
echo "-- size/mtime:"; ls -l $L | awk '{print $5, $6, $7, $8}'
free -m | sed -n 2p
