#!/usr/bin/env bash
set -eu
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
G=/home/h18/sta-tmp/gate-env
echo '== binary check'
if grep -aq GATETICK "$B/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so"; then echo GATETICK_FOUND; else echo GATETICK_MISSING; fi
DST=$B/native-gpu-rtl/gate-diag1
rm -rf "$DST"
cp -a "$B/native-gpu-rtl/gate-first-nt" "$DST"
rm -f "$DST/vortex-build"
ln -s "$B/gate-rtl-diag/vortex-build" "$DST/vortex-build"
cd "$DST"
make all > "$G/gate-diag1-build.log" 2>&1
echo "BUILD_RC=$?"
ls -l "$DST/native_nano"
sed -e 's#gate-rtl-w1nt#gate-rtl-diag#g' -e 's#gate-first-nt#gate-diag1#g' \
    -e 's#chip-first-cache#chip-diag-cache#g' -e 's#pocl-first-cache#pocl-diag-cache#g' \
    "$G/gate-first-cmd.sh" > "$G/gate-diag1-cmd.sh"
grep -n 'native_nano\|LD_LIBRARY_PATH=' "$G/gate-diag1-cmd.sh" | head -5
mkdir -p "$G/chip-diag-cache" "$G/pocl-diag-cache"
echo DIAG_WORK_READY
