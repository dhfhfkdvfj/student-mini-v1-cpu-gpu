#!/bin/bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
NG=$SRC/build/student-mini/native-gpu
W=$NG/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
L=/mnt/c/1/course-plan/run/logs
IMG=$(grep -o '"image_directory": "[^"]*"' "$W/manifest.json" | sed 's/.*: "//;s/"$//')
python3 /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py "$W" || exit 1
rm -f "$W/native_nano"
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
flock "$LOCK" make -C "$W" all > $L/ngp_w0d_build.log 2>&1
echo "build rc=$?"
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > $L/ngp_w0d_run.log 2>&1
echo "run rc=$?"
grep -ao "STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*" $L/ngp_w0d_run.log | head -2
grep -a "GPU_COMPLETE\|PERF: instrs" $L/ngp_w0d_run.log
python3 /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py "$W" --revert
