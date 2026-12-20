#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
A=$G/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/student_mini
B=$G/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351/student_mini
ls -la $A $B
for f in $A $B; do echo "== readelf $f"; readelf -d $f 2>/dev/null | grep -Ei "rpath|runpath|needed" | head -20; done
echo "== ldd A with gate runtime"
LD_LIBRARY_PATH=$G/gate-rtl-w1nt/vortex-build/sw/runtime:$G/libshim ldd $A 2>/dev/null | grep -Ei "vortex|rtlsim|simx|not found" | head
echo "== ldd B with gate runtime"
LD_LIBRARY_PATH=$G/gate-rtl-w1nt/vortex-build/sw/runtime:$G/libshim ldd $B 2>/dev/null | grep -Ei "vortex|rtlsim|simx|not found" | head
ls -la $G/gate-rtl-w1nt/vortex-build/sw/runtime/ | head