#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir
ls "$D" | head -40
echo "== count"; ls "$D" | wc -l
echo "== header top ports"
head -60 "$D"/Vrtlsim_shim.h 2>/dev/null
