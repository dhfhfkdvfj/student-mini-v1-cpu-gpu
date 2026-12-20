#!/bin/bash
set -u
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
IMGD=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image
W=$(ls -d $NG/a82a2cc0* | head -1)
CM=/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk
L=/mnt/c/1/course-plan/run/logs
# restore base -O3 line
cp -f "$CM.bak_nanogpu" "$CM"
sed -n '40,44p' "$CM"
# force clean rebuild of simx runtime with base flags
rm -rf "$W"/vortex-build/sw/runtime/obj "$W"/vortex-build/sw/runtime/libsimx.so "$W"/vortex-build/sw/runtime/libvortex-simx.so "$W"/vortex-build/sw/runtime/simx_config.stamp
rm -rf /home/h18/.cache/chipStar/* /home/h18/.cache/pocl/* 2>/dev/null || true
echo "== rebuild runtime (base flags) =="
time make -C "$W" all > $L/ngp_base_rebuild.log 2>&1
echo "rebuild rc=$?"
ls -la "$W"/vortex-build/sw/runtime/libsimx.so
