#!/usr/bin/env bash
set -u
N=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/5a5fbf454567409a1b440efea6380e4f870fbbb70687eb5d924311c057325e2c
echo "== native-cpu work"
ls -la "$N" | head -30
for f in manifest.json completion.json; do
  [ -f "$N/$f" ] && { echo "== $f"; head -c 2500 "$N/$f"; echo; }
done
echo "== gate sim still?"
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /native_nano/' | head -3
echo "== activity work traces"
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/*/port-trace.txt 2>/dev/null | awk '{print $5, $9}'
