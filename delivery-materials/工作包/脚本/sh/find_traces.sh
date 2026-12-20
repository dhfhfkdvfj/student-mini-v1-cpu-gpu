#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== port-trace files anywhere (bounded)"
find "$SRC/build/student-mini" -maxdepth 6 -name 'port-trace*' 2>/dev/null | head -20
echo "== combined-cpu-v2"
ls "$SRC/build/student-mini/combined-cpu-v2" | head
ls "$SRC/build/student-mini/combined-cpu-v2/6203247c"* 2>/dev/null | head -30
echo "== cpu-accel-soc"
ls "$SRC/build/student-mini/cpu-accel-soc" 2>/dev/null | head
echo "== cpu-only-soc?"
ls -d "$SRC/build/student-mini/"*cpu* 2>/dev/null
echo "== native-cpu"
ls -la "$SRC/build/student-mini/native-cpu" 2>/dev/null | head -20
echo "== Gate run still going?"
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /native_nano/' | head -3
