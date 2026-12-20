#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
L=/mnt/c/1/course-plan/run/logs
cd "$W/vortex-build/sw/runtime/simx"
make DESTDIR="$W/vortex-build/sw/runtime" "$W/vortex-build/sw/runtime/libsimx.so" > $L/ngp_simx_build.log 2>&1
echo "rc=$?"
tail -15 $L/ngp_simx_build.log
ls -l "$W/vortex-build/sw/runtime/libsimx.so"
