#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
O=$SRC/build/student-mini/native-gpu-rtl/openq1
G=/home/h18/sta-tmp/gate-env
echo "== openq1 dir"
ls -la "$O" | head -30
echo "== vortex-build in openq1"
ls -la "$O/vortex-build" 2>/dev/null | head -3
echo "== Makefile head"
sed -n '1,40p' "$O/Makefile" 2>/dev/null
echo "== manifest"
cat "$O/manifest.json" 2>/dev/null | head -30
echo "== openq image dir"
find "$SRC/build/student-mini/native-image" -maxdepth 1 -type d -name '22d75cbf*' 2>/dev/null
ls "$SRC/build/student-mini/native-image" 2>/dev/null | head
echo "== build job"
ps -eo pid,etime,time,rss,comm,args | grep -E '[v]erilator' | head -3
EOF=$(wc -lc "$G/build-gate.log" 2>/dev/null); echo "$EOF"
tail -5 "$G/build-gate.log" 2>/dev/null
free -m | head -2
