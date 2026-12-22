#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
grep -n 'P1\b\|P2\b\|P3\b' report/report.html | head -20
echo ===
grep -rn 'operator' /home/h18/course/student-mini-v1-cpu-gpu/sources/SPEC.json 2>/dev/null | head
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/*.json /home/h18/course/student-mini-v1-cpu-gpu/*.json 2>/dev/null | head
echo ===
grep -rn 'p1\|p2\|p3' /home/h18/course/student-mini-v1-cpu-gpu/sources/software/operator_scalar.c | head -40
echo ===
grep -rn 'SCENARIO\|scenario' /home/h18/course/student-mini-v1-cpu-gpu/sources/software/operator_scalar.c | head -20
