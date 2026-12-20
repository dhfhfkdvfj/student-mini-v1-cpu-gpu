#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/console.log
if [ ! -f "$C" ]; then echo "NO CONSOLE $C"; exit 0; fi
ls -l "$C"
echo "-- line count --"
wc -l < "$C"
echo "-- TOKEN occurrences --"
grep -a -c 'TOKEN' "$C" || true
echo "-- first lines --"
head -25 "$C" | cut -c1-150
echo "-- tail --"
tail -12 "$C" | cut -c1-150
