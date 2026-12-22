#!/bin/bash
V=/mnt/d/open-soc-ai-labs-vortex
echo "== source sim/rtlsim =="
ls $V/sim/rtlsim 2>/dev/null | head
find $V/sim/rtlsim -maxdepth 2 -name "obj_dir" -o -maxdepth 2 -name "Vortex" 2>/dev/null
echo "== common.mk run-rtlsim =="
sed -n '1,200p' $V/tests/hip/common.mk | grep -n "rtlsim\|simx\|VORTEX_DRIVER\|VORTEX_RT" | head -30
echo "== gpu-platform work sw/runtime =="
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
ls -la $G/vortex-build/sw/runtime | head -20
echo "== source dir =="
ls $G/source 2>/dev/null
ls $G/source/sim 2>/dev/null | head
find $G -maxdepth 6 -name "obj_dir" -o -maxdepth 6 -name "Vortex" 2>/dev/null | head
file $G/vortex-build/sw/runtime/libvortex-rtlsim.so 2>/dev/null
du -h $G/vortex-build/sw/runtime/libvortex-rtlsim.so
nm -D $G/vortex-build/sw/runtime/libvortex-rtlsim.so 2>/dev/null | grep -c "Vortex"
