#!/bin/bash
A=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
echo "B init files:"; ls "$B"/*.init
for f in "$A"/*.init; do
  n=$(basename "$f")
  if cmp -s "$f" "$B/$n"; then echo "$n SAME"; else echo "$n DIFF"; fi
done
echo "A files:"; ls "$A"/*.init
