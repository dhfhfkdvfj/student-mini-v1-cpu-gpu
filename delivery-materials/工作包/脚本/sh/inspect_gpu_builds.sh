#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl || exit 1
ls -la
for d in */; do
  echo "-- $d"
  ls "$d" | head -12
  for f in completion.json manifest.json; do
    [ -f "$d/$f" ] && echo "   [$f] $(head -c 400 "$d/$f")"
  done
done
