#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/5c677ebbbf8504ba325df1ad8ee840a0637d6acbf027298cc55f61a5e3a5c431
cd "$D"
echo "=== library.log head 40 ==="
head -40 library.log
echo "=== library.log tail 25 ==="
tail -25 library.log
echo "=== heartbeat ==="
cat heartbeat.json
