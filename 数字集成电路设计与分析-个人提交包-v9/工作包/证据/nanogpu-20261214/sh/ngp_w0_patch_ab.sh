#!/bin/bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
NG=$SRC/build/student-mini/native-gpu
W=$NG/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
L=/mnt/c/1/course-plan/run/logs
IMG=$(grep -o '"image_directory": "[^"]*"' "$W/manifest.json" | sed 's/.*: "//;s/"$//')
echo "IMG=$IMG"
if [ ! -f "$IMG/image.bin" ]; then echo "MISSING image"; exit 1; fi
run_one () {
  local tag=$1
  rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
  flock "$LOCK" make -C "$W" all > $L/ngp_w0_build_$tag.log 2>&1
  echo "build($tag) rc=$?"
  flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > $L/ngp_w0_run_$tag.log 2>&1
  echo "run($tag) rc=$?"
  grep -ao "STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*" $L/ngp_w0_run_$tag.log | head -3
  grep -a "GPU_COMPLETE\|PERF: instrs" $L/ngp_w0_run_$tag.log
}
run_one base
python3 /mnt/c/1/course-plan/run/py/nanogpu_patch_kernel.py "$W" || exit 1
run_one patched
