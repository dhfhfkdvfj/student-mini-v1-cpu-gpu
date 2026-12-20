#!/bin/bash
S=/mnt/c/1/course-plan/run/logs/drt_clean_summary.txt
L=/mnt/c/1/course-plan/run/logs/drt_clean.log
for i in 1 2 3 4 5 6 7 8 9 10 11; do
  sleep 50
  if [ -s "$S" ]; then break; fi
done
echo "summary_exists=$([ -s $S ] && echo yes || echo no)"
grep -aE 'Start [0-9]+th optimization|Completing (60|70|80|90|100)% with' "$L" | tail -3 | cut -c1-80
date +%H:%M
