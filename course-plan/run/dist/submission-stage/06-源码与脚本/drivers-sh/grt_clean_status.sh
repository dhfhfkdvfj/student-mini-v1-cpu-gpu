#!/bin/bash
L=/mnt/c/1/course-plan/run/logs/grt_clean.log
echo "lines: $(wc -l < $L)"
grep -nE 'PRE_GRT_REPAIR|Perform buffer|repair_design|violations' $L | tail -6 | cut -c1-120
echo "--- tail 12 ---"
tail -12 $L | cut -c1-100
echo "--- procs ---"
pgrep -ax openroad | head -2
echo "--- mem ---"
free -m | head -2
date +%H:%M:%S
