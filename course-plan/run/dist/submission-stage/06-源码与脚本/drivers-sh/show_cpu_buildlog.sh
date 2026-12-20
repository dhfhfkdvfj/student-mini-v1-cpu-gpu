#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2
D=$(ls | head -1)
echo "DIR=$D"
wc -l "$D/build.log"
head -20 "$D/build.log"
echo ....
tail -15 "$D/build.log"
grep -c COURSE_PROMOTION "$D/build.log" || true
grep -o '\-DCOURSE_PROMOTION[A-Za-z_]*' "$D/build.log" | sort -u | head
