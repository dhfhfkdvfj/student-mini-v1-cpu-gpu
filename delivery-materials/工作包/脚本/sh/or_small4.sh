#!/bin/bash
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
export PDK_ROOT=/home/h18/pdk
export OPENRAM_HOME=/home/h18/openram/compiler
export OPENRAM_TECH=/home/h18/openram/technology
export PYTHONPATH=$OPENRAM_HOME
cd /home/h18/openram
timeout 300 /home/h18/openramvenv/bin/python3 -u sram_compiler.py /mnt/c/1/course-plan/run/orwork/cfg_or_test64_w1.py -j 4 > /home/h18/openram_work/test64_w1.log 2>&1
echo "RC=$? END $(date -u)"
tail -4 /home/h18/openram_work/test64_w1.log
grep -n '^module\|input\|output' /home/h18/openram_work/test64_w1/vortex_test_32x64_w1.v 2>/dev/null | head -20
