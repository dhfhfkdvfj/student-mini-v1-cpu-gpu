#!/bin/bash
echo "== upstream grep =="
grep -rn "dangling-reference\|WARN_FLAGS\|Werror" /mnt/d/open-soc-ai-labs-vortex/sim/simx/Makefile /mnt/d/open-soc-ai-labs-vortex/sim/simx/*.mk 2>/dev/null | head -20
echo "== work dirs =="
ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu*/ 2>/dev/null
echo "== which work has libsimx =="
for d in /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*/ /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/*/; do
  [ -f "$d/vortex-build/sw/runtime/libsimx.so" ] && echo "SIMX OK: $d"
done
