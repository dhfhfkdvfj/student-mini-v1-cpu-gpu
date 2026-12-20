#!/bin/bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
NG=$SRC/build/student-mini/native-gpu
W=$NG/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
L=/mnt/c/1/course-plan/run/logs
IMG=$(grep -o '"image_directory": "[^"]*"' "$W/manifest.json" | sed 's/.*: "//;s/"$//')
MK=$W/Makefile
cp -n "$MK" "$MK.bak_ngp"
# append flag override at end (last assignment wins)
if ! grep -q 'NANO_OPT_FLAGS' "$MK"; then
  printf '\n# NANO_OPT_FLAGS\nVX_CFLAGS += -O2 -finline-functions -funroll-loops -fpeel-loops\n' >> "$MK"
fi
tail -4 "$MK"
rm -f "$W/native_nano"
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
flock "$LOCK" make -C "$W" all > $L/ngp_w0c_build_o2b.log 2>&1
echo "build rc=$?"
flock "$LOCK" make -C "$W" run-simx OPTS="$IMG/image.bin" > $L/ngp_w0c_run_o2b.log 2>&1
echo "run rc=$?"
grep -ao "STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*" $L/ngp_w0c_run_o2b.log | head -2
grep -a "GPU_COMPLETE\|PERF: instrs" $L/ngp_w0c_run_o2b.log
