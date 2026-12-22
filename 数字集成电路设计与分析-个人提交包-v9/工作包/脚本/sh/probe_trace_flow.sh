#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== trace scripts in package =="
ls $P/scripts | grep -i 'trace\|activity\|power' | head -20
echo
echo "== gatesim compiler compile args =="
grep -n "add_argument\|add_parser\|def main\|program.txt\|saifmap" $P/scripts/student_mini_gatesim.py | head -40
echo
echo "== block design dirs =="
ls -d /home/h18/orfs/flow/designs/sky130hd/p3_actcache* 2>/dev/null
for d in p3_actcache_cur p3_actcache; do
  R=/home/h18/orfs/flow/results/sky130hd/$d/base
  echo "-- $d: $(ls $R 2>/dev/null | tr '\n' ' ' | cut -c1-200)"
done
echo
echo "== wp3-p3 power-case =="
ls -l /mnt/c/1/course-plan/run/wp3-p3/power-case 2>/dev/null | head
