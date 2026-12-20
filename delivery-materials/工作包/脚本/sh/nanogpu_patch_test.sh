#!/bin/bash
# Patch work dir 0's kernel, rebuild host, run image 0 -> compare with o2b baseline.
set -eu
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/81b4a7f0
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python \
  /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py "$W"
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
flock "$LOCK" make -C "$W" all >/tmp/ngp_build.log 2>&1 || { tail -20 /tmp/ngp_build.log; exit 1; }
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" 2>&1 | grep -a "STUDENT_NATIVE_TOKEN\|GPU_COMPLETE\|PERF: instrs"
