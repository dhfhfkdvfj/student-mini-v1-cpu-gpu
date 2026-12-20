#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== build dir =="
ls -la "$D" | head -20
echo "== gateware dir =="
ls -la "$D/gateware" | head -20
echo "== sim main / tb candidates =="
find "$D" -maxdepth 2 -type f \( -name '*sim*.c' -o -name '*sim*.py' -o -name 'Makefile' -o -name '*.init' \) | head -20
echo "== init files sizes =="
ls -la "$D/gateware"/*.init 2>/dev/null | head
