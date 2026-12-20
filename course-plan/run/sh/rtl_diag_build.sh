#!/usr/bin/env bash
set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
BAK=/home/h18/sta-tmp/gate-env/rtl-orig
mkdir -p "$BAK"
if [ ! -f "$BAK/processor.cpp" ]; then
  cp -a "$R/source/sim/rtlsim/processor.cpp" "$BAK/processor.cpp"
  cp -a "$R/vortex-build/sw/runtime/librtlsim.so" "$BAK/librtlsim.so"
fi
echo "== hashes before"
sha256sum "$BAK/processor.cpp" "$BAK/librtlsim.so"
python3 /mnt/c/1/course-plan/run/py/rtl_diag_patch.py
O=$R/vortex-build/sw/runtime/librtlsim.so.obj_dir
cd "$O"
make -f Vrtlsim_shim.mk -j 2 2>&1 | tail -6
echo "== built"
ls -l --time-style=+%m-%d_%H:%M "$R/vortex-build/sw/runtime/librtlsim.so"
strings "$R/vortex-build/sw/runtime/librtlsim.so" | grep -c 'RTLDIAG' || true
