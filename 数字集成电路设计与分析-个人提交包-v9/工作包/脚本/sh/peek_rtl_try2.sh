#!/bin/bash
V=/mnt/d/open-soc-ai-labs-vortex
sed -n '1,160p' $V/tests/hip/common.mk | grep -n "RUNTIME_ARGS\|CONFIGS\|VX_CFLAGS\|VORTEX_DRIVER\|PROJECT" | head -40
echo "== rtlsim stamps head =="
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
head -c 600 $G/vortex-build/sw/runtime/rtlsim_config.stamp; echo
echo ----
head -c 600 $G/vortex-build/sw/runtime/rtlsim_rt_config.stamp; echo
echo "== sim rtlsim make rules (stamp) =="
grep -n "CONFIG_FILE\|verilator\|VERILATOR\|librtlsim" $G/vortex-build/sim/rtlsim/Makefile | head -30
