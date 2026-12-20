#!/usr/bin/env bash
# Build a 1-step ("first token") variant of the gate-level open-question work.
set -eu
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
SRC=$B/native-gpu-rtl/gate-openq-nt
DST=$B/native-gpu-rtl/gate-first-nt
G=/home/h18/sta-tmp/gate-env
rm -rf "$DST"
cp -a "$SRC" "$DST"
python3 - "$DST/native_nano.cu" <<'PY'
import sys
p = sys.argv[1]
t = open(p).read()
old = 'for(unsigned step=0;step<12;++step)'
assert old in t, 'kernel loop not found'
t = t.replace(old, 'for(unsigned step=0;step<1;++step)')
open(p, 'w').write(t)
print('patched loop to <1')
PY
cd "$DST"
make all > "$G/gate-first-build.log" 2>&1
echo "BUILD_RC=$?"
ls -l "$DST/native_nano"
sed 's|VORTEX_DRIVER=rtlsim ./native_nano|CHIP_MODULE_CACHE_DIR='"$G"'/chip-first-cache POCL_CACHE_DIR='"$G"'/pocl-first-cache VORTEX_DRIVER=rtlsim ./native_nano|' "$G/gate-openq-nt-cmd.sh" > "$G/gate-first-cmd.sh"
echo "CMD_READY"
