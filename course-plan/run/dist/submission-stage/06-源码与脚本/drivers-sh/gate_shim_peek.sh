#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
W=$G/gate-openq/vortex-build/sw/runtime/librtlsim.so.obj_dir
echo "== rtlsim_shim header"
ls -l "$W" | head
echo "== top file head"
sed -n '1,80p' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq/vortex-build/source/sim/rtlsim/rtlsim_shim.sv 2>/dev/null | head -80
echo "== gate work source sim/rtlsim files"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq/vortex-build/source/sim/rtlsim/ 2>/dev/null
