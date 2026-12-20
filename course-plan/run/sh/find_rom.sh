#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gateware
G2=/mnt/c/1/course-plan/run/gateware
echo "== dirs =="
ls -d $G $G2 2>/dev/null
echo "== gateware files (course) =="
ls -l $G 2>/dev/null | head -20
echo "== gateware files (run) =="
ls -l $G2 2>/dev/null | head -20
echo "== rom-ish files anywhere =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -maxdepth 4 -name '*rom*' 2>/dev/null | head -10
find /mnt/c/1/course-plan/run -maxdepth 3 -name '*rom*' 2>/dev/null | head -10
echo "== grep readmemh in gateware sv/v =="
grep -rl 'readmemh' $G $G2 2>/dev/null | head -5
