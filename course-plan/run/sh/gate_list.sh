#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
echo "== native-gpu-rtl"; ls -la "$B" | head
echo "== gate-openq"; ls -la "$B/gate-openq" | head -20
echo "== vortex-build ->"; readlink -f "$B/gate-openq/vortex-build"
ls "$B/gate-openq/vortex-build" | head
echo "== sw/runtime"; ls -l "$B/gate-openq/vortex-build/sw/runtime" 2>/dev/null | head -20
echo "== sim/rtlsim"; ls -l "$B/gate-openq/vortex-build/sim/rtlsim" 2>/dev/null | head
echo "== source?"; ls -d "$B/gate-openq/vortex-build/source" 2>/dev/null; ls "$B/gate-openq/vortex-build/source" 2>/dev/null | head
