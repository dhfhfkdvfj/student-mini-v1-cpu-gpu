#!/bin/bash
echo "== cpu nano log sample =="
grep -a -m6 "STUDENT_NATIVE" /mnt/c/1/course-plan/run/logs/nano12.out 2>/dev/null | cut -c1-200
echo
echo "== any cycles= in that log =="
grep -a -m6 "cycles" /mnt/c/1/course-plan/run/logs/nano12.out 2>/dev/null | cut -c1-200
echo
echo "== how nano12 arm runner parses =="
ls /mnt/c/1/course-plan/run/py/ | grep -i nano
