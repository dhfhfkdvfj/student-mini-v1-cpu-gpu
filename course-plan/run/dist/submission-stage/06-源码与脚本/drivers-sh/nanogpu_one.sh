#!/bin/bash
# Re-run one image alone and show the interesting lines.
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
IMG=$1
L=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
flock $L make -C "$W" run-simx OPTS="$IMG" > /tmp/nanogpu_one.log 2>&1
echo "rc=$?"
grep -a "STUDENT_NATIVE" /tmp/nanogpu_one.log | head -30
echo "-- perf --"
grep -a "PERF: instrs" /tmp/nanogpu_one.log
echo "-- warnings --"
grep -a -i "warning\|error" /tmp/nanogpu_one.log | grep -a -v "Woverride\|Wno-error\|CHIP warning" | head -10
