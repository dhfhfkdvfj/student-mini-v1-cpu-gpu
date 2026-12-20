#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== macro files in course package"
find /home/h18/course/student-mini-v1-cpu-gpu -iname 'vortex_sp_32x256_w1*' 2>/dev/null | head -30
echo "=== NUM_WMASKS occurrences"
grep -rl 'NUM_WMASKS' "$S" 2>/dev/null | head -20
echo "=== gatesim.cpp nwm uses"
grep -n 'nwm' "$S/tools/gatesim/gatesim.cpp" | head -30
echo "=== memory model lib file"
find /home/h18/course/student-mini-v1-cpu-gpu -iname '*32x256*w1*.lib*' -o -iname '*32x256*w1*.lef*' 2>/dev/null | head -20
echo "=== OpenRAM generated models in vortex build"
find /mnt/d/open-soc-ai-labs-vortex -iname 'vortex_sp_32x256_w1.v' 2>/dev/null | head -10
find /home/h18/course -iname 'vortex_sp_32x256_w1.v' 2>/dev/null | head -10
