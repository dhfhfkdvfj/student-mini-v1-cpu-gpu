#!/bin/bash
set -eu
F=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/413ae32e69bcd81a5ac05a5aee21ce1d6fa00427e46e2cada63a80d4ef760a21/Makefile
if ! grep -q 'reconstruction: spirv32 device headers' "$F"; then
  python3 - "$F" <<'PY'
import sys
p=sys.argv[1]; t=open(p).read()
anchor="VX_LDFLAGS += $(CURDIR)/device_compat.o\n"
add=("# reconstruction: spirv32 device headers from host libstdc++ + empty 32-bit glibc stub\n"
 "HIPCC_FLAGS += -isystem /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/shim32 -isystem /usr/include/c++/15 -isystem /usr/include/x86_64-linux-gnu/c++/15 -isystem /usr/include -isystem /usr/include/x86_64-linux-gnu\n"
 "HIPCC_FLAGS += -L/usr/lib/gcc/x86_64-linux-gnu/15 -L/usr/lib/x86_64-linux-gnu\n\n")
t=t.replace(anchor, add+anchor); open(p,'w').write(t)
PY
fi
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
.venv/bin/python grading_tools/run_gpu_platform_rtl.py build \
  --boundary build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f \
  --functional build/student-mini/gpu/413ae32e69bcd81a5ac05a5aee21ce1d6fa00427e46e2cada63a80d4ef760a21