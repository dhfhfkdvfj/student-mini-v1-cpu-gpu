#!/bin/bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked
for x in vortex_dp_80x64_w4 vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8; do
  echo "==== $x"
  ls -la $B/$x/
done
echo "==== find configs/logs"
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 5 -iname '*openram*' -o -iname '*macro-config*' 2>/dev/null | head -30
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 6 -name '*_TT_1p8V_25C.lib' 2>/dev/null | head -20
echo "==== search write_size/word_size in ppa"
grep -rn 'vortex-banked\|fullchip-sta\|openram' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/*.py 2>/dev/null | head -30
