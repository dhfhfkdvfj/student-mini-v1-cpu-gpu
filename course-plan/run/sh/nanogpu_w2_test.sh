#!/bin/bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/7e7b8b80
W=$NG/e2037f614406825e6428e688598bf7b0508014302af6cbfda0cbb7135c4efc6f
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
flock "$LOCK" make -C "$W" all > /mnt/c/1/course-plan/run/logs/ngp_w2_build.log 2>&1
echo "build rc=$?"
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" 2>&1 | grep -a "STUDENT_NATIVE_TOKEN\|GPU_COMPLETE\|PERF: instrs"
