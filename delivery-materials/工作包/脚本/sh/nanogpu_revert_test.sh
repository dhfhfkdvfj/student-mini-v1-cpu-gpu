#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/81b4a7f0
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
PY=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python
$PY /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py "$W" --revert
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
flock "$LOCK" make -C "$W" all > /mnt/c/1/course-plan/run/logs/ngp_rebuild.log 2>&1 || { tail -5 /mnt/c/1/course-plan/run/logs/ngp_rebuild.log; exit 1; }
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" 2>&1 | grep -a "STUDENT_NATIVE_TOKEN\|GPU_COMPLETE\|PERF: instrs"
