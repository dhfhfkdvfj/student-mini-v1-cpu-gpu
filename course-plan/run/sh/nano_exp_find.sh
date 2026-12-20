#!/bin/bash
echo "== nano data files =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/data/nano/ 2>/dev/null | head
echo "== run/ nano artifacts =="
ls /mnt/c/1/course-plan/run/ | grep -i nano | head -20
echo "== grep expected tokens in run/logs =="
grep -l "expected" /mnt/c/1/course-plan/run/logs/*nano* 2>/dev/null | head -5
echo "== sample of nano12 json =="
for f in /mnt/c/1/course-plan/run/*nano*12*.json /mnt/c/1/course-plan/run/nano*.json; do
  [ -f "$f" ] && { echo "-- $f"; head -c 600 "$f"; echo; }
done
