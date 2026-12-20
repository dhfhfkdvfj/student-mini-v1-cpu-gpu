#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls -d build* 2>/dev/null
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 3 -type d -name '*p3-actcache*' 2>/dev/null | head
ls -lt /storage/ 2>/dev/null | head -2
find /tmp -maxdepth 1 -name '*accel*' -o -maxdepth 1 -name 'build*' 2>/dev/null | head
tail -5 /tmp/build_accel_so.log /tmp/build_accel_so2.log 2>/dev/null
