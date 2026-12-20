#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/wp5-cpu/accel4-pow2.log
echo "== total ordinal lines =="
grep -c 'STUDENT_CPU ordinal' $L
echo "== selected=1 count =="
grep -c 'selected=1' $L
echo "== sample p2/p3 lines (ordinal 400, 700) =="
grep 'STUDENT_CPU ordinal=400 ' $L | head -2
grep 'STUDENT_CPU ordinal=700 ' $L | head -2
echo "== field-shape histogram =="
grep 'STUDENT_CPU ordinal' $L | sed 's/ordinal=[0-9]*//; s/[0-9]\+:[0-9]\+/N:N/g; s/[0-9a-f,]\{4,\}/BITS/g; s/selected=[0-9]*/selected=S/' | sort | uniq -c | sort -rn | head -10
echo "== lines with extra ACCEL marker =="
grep -E 'STUDENT_ACCEL|ACCEL_SELECT|wpath' $L | head -10
