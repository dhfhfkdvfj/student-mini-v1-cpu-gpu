#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
echo "== power evidence files =="
grep -rl "Total Power\|total_power\|mW" "$R/logs" 2>/dev/null | head -20
echo
echo "== g14_sweep.log tail =="
tail -40 "$R/logs/g14_sweep.log" 2>/dev/null
echo
echo "== saif-related logs =="
ls -l "$R/logs" 2>/dev/null | egrep -i 'saif|power|g14|soc_probe' | head -20
echo
echo "== block saif dir =="
ls -l "$R" 2>/dev/null | egrep -i 'saif|power' | head
find "$R" -maxdepth 3 -iname '*saif*' 2>/dev/null | head -20
