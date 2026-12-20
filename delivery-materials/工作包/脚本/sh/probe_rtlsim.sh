#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
D=$S/build/student-mini/gpu-platform-rtl/5c677ebbbf8504ba325df1ad8ee840a0637d6acbf027298cc55f61a5e3a5c431
SHIM=$S/build/student-mini/libshim
mkdir -p "$SHIM"
ln -sf /usr/lib/x86_64-linux-gnu/libxml2.so.16 "$SHIM/libxml2.so.2"
cd "$D"
IMG=$(python3 -c "import json;print(json.load(open('built.json'))['input_directory'])" 2>/dev/null || python3 -c "import json;print(json.load(open('build.json'))['input_directory'])")
echo "image dir: $IMG"
export LD_LIBRARY_PATH="$SHIM:${LD_LIBRARY_PATH:-}"
time make -C "$D" run-rtlsim PERF=1 THREADS=2 \
  CONFIGS="-DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4" \
  OPTS="$IMG/inputs.bin 0 1" 2>&1 | tail -40
