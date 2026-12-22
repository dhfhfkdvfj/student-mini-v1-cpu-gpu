#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
du -sh "$B/gate-rtl-w1nt" "$B/gate-rtl-w1nt/vortex-build" "$B/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so.obj_dir" 2>&1
df -h / | tail -1
ls -l "$B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp"
