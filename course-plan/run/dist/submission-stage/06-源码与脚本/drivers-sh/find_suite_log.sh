#!/bin/bash
echo "== accel logs:"
ls -l /mnt/c/1/course-plan/run/wp5-cpu/*.log 2>/dev/null | head -5
ls -l /tmp/accel*.log 2>/dev/null | head -5
echo "== ordinal counts:"
for f in /mnt/c/1/course-plan/run/wp5-cpu/accel4.log /tmp/accel4.log /mnt/c/1/course-plan/run/wp5-cpu/accel.log; do
  if [ -f "$f" ]; then
    printf "%s : " "$f"
    grep -ac 'STUDENT_CPU ordinal' "$f"
  fi
done
