#!/bin/bash
set -u
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
IMGD=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image
W=$(ls -d $NG/a82a2cc0* | head -1)
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
IMG=$(ls -d $IMGD/f044a5b2* | head -1)
echo "IMG=$IMG"
ls -la "$IMG" | head -5
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" 2>&1 | grep -a "STUDENT_NATIVE_TOKEN\|GPU_COMPLETE\|PERF: instrs\|status"
echo "rc=${PIPESTATUS[0]}"
