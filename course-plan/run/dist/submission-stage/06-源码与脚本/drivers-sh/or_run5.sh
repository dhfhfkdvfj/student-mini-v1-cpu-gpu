#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
export PDK_ROOT=/home/h18/pdk
export OPENRAM_HOME=/home/h18/openram/compiler
export OPENRAM_TECH=/home/h18/openram/technology
export PYTHONPATH=$OPENRAM_HOME
cd /home/h18/openram
for n in vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
  cfg=/mnt/c/1/course-plan/run/orwork/cfg_or_${n#vortex_}.py
  echo "=== $n START $(date -u)"
  rm -rf /home/h18/openram_work/$n
  timeout 1800 /home/h18/openramvenv/bin/python3 -u sram_compiler.py $cfg -j 4 > /home/h18/openram_work/$n.log 2>&1
  echo "RC=$? $n END $(date -u)"
  tail -3 /home/h18/openram_work/$n.log
  ls -la /home/h18/openram_work/$n/${n}_TT_1p8V_25C.lib /home/h18/openram_work/$n/${n}.lef 2>&1
  grep -m1 SIZE /home/h18/openram_work/$n/${n}.lef 2>/dev/null
done
echo ALLDONE
