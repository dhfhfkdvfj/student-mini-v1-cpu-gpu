#!/bin/bash
V=/mnt/d/open-soc-ai-labs-vortex
echo "== common.mk targets =="
grep -n "^[a-zA-Z0-9_-]*:" $V/tests/hip/common.mk | head -40
echo "== run-simx section =="
sed -n '120,200p' $V/tests/hip/common.mk
echo "== runtime backends =="
ls $V/sw/runtime/ | head -30
grep -rn "simx\|rtlsim" $V/sw/runtime/*.cpp $V/sw/runtime/*.h 2>/dev/null | head -20
echo "== vortex-build sw/runtime =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/05c09927bff4a64461c74f26040adb0a82bfc391e6ddae99b9caf0bd86b8030a/vortex-build/sw/runtime/ 2>/dev/null | head
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/ 2>/dev/null | head
