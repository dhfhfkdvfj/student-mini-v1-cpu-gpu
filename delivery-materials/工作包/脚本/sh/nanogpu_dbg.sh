#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/81b4a7f0
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
export POCL_DEBUG=all
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > /tmp/ngp_dbg.log 2>&1
echo "rc=$?"
grep -a -i "error\|cannot find symbol\|warning: \|undefined" /tmp/ngp_dbg.log | grep -v "^make" | head -20
