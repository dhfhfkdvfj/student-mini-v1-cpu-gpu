#!/bin/bash
set -u
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
IMGD=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image
echo "== work dirs =="
ls -d $NG/*/ | head -20
echo "== image dirs =="
ls -d $IMGD/*/ | head -20
echo "== w2 vortex-build =="
W2=$(ls -d $NG/e2037f61* | head -1); echo "$W2"; ls -la "$W2" | head
readlink -f "$W2/vortex-build"
ls -la "$(readlink -f "$W2/vortex-build")/sw/runtime/libsimx.so" 2>&1
