#!/usr/bin/env bash
set -eu
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so.obj_dir
B=/home/h18/sta-tmp/gate-env/speed
INC=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/share/verilator/include
ls "$INC/verilated.h" >/dev/null
cd "$B"
time g++ -O2 -std=c++17 -DPERF_ENABLE -I"$D" -I"$INC" -I"$INC/vltstd" \
  speed.cpp "$D/Vrtlsim_shim__ALL.a" "$D/verilated.o" "$D/verilated_threads.o" "$D/verilated_dpi.o" \
  -lpthread -lz -o speed_nt 2>&1 | tail -5
echo BUILD_OK
./speed_nt 2>&1 | tail -3
