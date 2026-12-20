#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "== gpu-rtl work Makefile =="
grep -n "CONFIGS\|VX_CFLAGS\|VORTEX_BUILD\|PROJECT\|SRCS" $G/Makefile
echo "== overlay common.mk VX_CFLAGS =="
grep -n "VX_CFLAGS" $G/source/tests/hip/common.mk | head
echo "== upstream common.mk VX_CFLAGS =="
grep -n "VX_CFLAGS" /mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk | head
echo "== openq work Makefile =="
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc/Makefile
echo "== openq work files =="
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc/
echo "== rtlsim runtime stamp/make =="
ls -la $G/vortex-build/sw/runtime/ | grep -i rtl
