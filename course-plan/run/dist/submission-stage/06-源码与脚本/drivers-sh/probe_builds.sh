#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
ls -1 $B | sed -n 1,120p
echo "=== activity dirs"
ls -d $B/*activity* $B/*gate* $B/*replay* 2>/dev/null
echo "=== find port-trace"
find $B -maxdepth 4 -name 'port-trace.txt' 2>/dev/null | head -20
echo "=== find gatesim.json in power"
find /home/h18/course/student-mini-v1-cpu-gpu/power -name 'gatesim.json' | head -5