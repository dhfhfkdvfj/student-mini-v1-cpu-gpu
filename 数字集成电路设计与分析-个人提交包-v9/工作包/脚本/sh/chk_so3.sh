#!/usr/bin/env bash
ls -l /tmp/build_accel_so*.log 2>/dev/null
for f in /tmp/build_accel_so*.log; do echo "== $f"; tail -25 "$f"; done
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 4 -type d -name 'obj_dir' 2>/dev/null | head
