#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/image.bin
LOCK=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
G=/home/h18/sta-tmp/gate-env
echo "== libs"
ls -l "$W/vortex-build/sw/runtime/librtlsim.so" "$W/vortex-build/sw/runtime/libvortex-rtlsim.so" 2>&1 | awk '{print $5, $9}'
echo "== run gate-openq"
cd "$W" || exit 1
rm -f native_nano
rm -rf "$HOME/.cache/chipStar" "$HOME/.cache/pocl"
date -u +%H:%M:%S
flock "$LOCK" timeout 1800 make run-rtlsim CONFIGS="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4" OPTS="$IMG" > "$G/gate-openq-run.log" 2>&1
rc=$?
echo "rc=$rc"
date -u +%H:%M:%S
echo "== tokens/perf"
grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$G/gate-openq-run.log" | head -30
echo "== tail"
tail -5 "$G/gate-openq-run.log" | cut -c1-200
