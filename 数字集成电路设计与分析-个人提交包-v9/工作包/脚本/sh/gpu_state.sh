#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
ls -t "$L" | head -12
echo "=== latest gpu_opt logs"
for f in $(ls -t "$L"/gpu_opt*.log "$L"/gpu_opt*.out 2>/dev/null | head -4); do
  echo "-- $f"; tail -3 "$f"
done
echo "=== work dirs"
ls -t /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl | head -4
