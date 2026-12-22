#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/7942d5061a4cc4969db968bf1beb50f5b31b36c461c414dff54bca3748989428
echo "== files =="; ls -la "$W" | head -20
echo "== build log tails =="
for f in "$W"/compile*.log "$W"/logs/*.log "$W"/*.log; do
  [ -f "$f" ] || continue
  echo "-- $f"; tail -25 "$f"
done
