#!/bin/bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu
for d in "$B"/*/; do
  echo "-- $d"
  ls "$d" | head -25
done
echo "== grading/evidence/vortex-physical =="
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical 2>/dev/null | head -20
