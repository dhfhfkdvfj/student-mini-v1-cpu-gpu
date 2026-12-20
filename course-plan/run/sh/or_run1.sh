#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
export PDK_ROOT=/opt/or/share/pdk
export OPENRAM_HOME=/home/h18/openram/compiler
export OPENRAM_TECH=/home/h18/openram/technology
export PYTHONPATH=$OPENRAM_HOME
mkdir -p /home/h18/openram_work
cd /home/h18/openram
echo "START $(date -u)"
timeout 1800 /home/h18/openramvenv/bin/python3 sram_compiler.py /mnt/c/1/course-plan/run/orwork/cfg_vortex_sp_32x1024_w4.py -j 4 > /home/h18/openram_work/run1.log 2>&1
echo "RC=$? END $(date -u)"
tail -50 /home/h18/openram_work/run1.log
ls -la /home/h18/openram_work/vortex_sp_32x1024_w4 2>&1 | head -30
