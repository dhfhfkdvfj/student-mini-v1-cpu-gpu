#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/5c677ebbbf8504ba325df1ad8ee840a0637d6acbf027298cc55f61a5e3a5c431
cd "$D"
ls -l run-command.sh 2>&1
echo "=== run-command.sh ==="
cat run-command.sh 2>/dev/null | tail -5
echo "=== config mk relevant ==="
grep -n 'POCL_ICD_VENDORS\|RUNTIME_ARGS\|VORTEX_DRIVER' vortex-build/config.mk source/tests/hip/common.mk 2>/dev/null | head -20
