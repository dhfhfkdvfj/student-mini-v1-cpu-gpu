#!/usr/bin/env bash
set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
E=/home/h18/sta-tmp/gate-env
python3 /mnt/c/1/course-plan/run/py/diag_patch3.py
O=$S/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so.obj_dir
cd "$O"
echo '== make'
make -f Vrtlsim_shim.mk -j 2 2>&1 | tail -25
ls -l --time-style=+%m-%d_%H:%M "$S/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so"
strings "$S/gate-rtl-diag/vortex-build/sw/runtime/librtlsim.so" | grep -c 'GATETICK n=' || true
