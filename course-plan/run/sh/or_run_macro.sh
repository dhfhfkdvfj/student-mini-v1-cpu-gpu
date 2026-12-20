#!/bin/bash
# Rebuild one OpenRAM macro (Liberty/LEF/GDS) using the 1.2.49 install + sky130_fd_bd_sram bitcell.
# usage: bash run/sh/or_run_macro.sh <vortex_sp_32x1024_w4|vortex_sp_32x256_w1|vortex_sp_64x128_w8|vortex_dp_80x64_w4>
set -u
name="${1:?usage: or_run_macro.sh <macro>}"
export PATH=/home/h18/edatools/bin:/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
export PDK_ROOT=/home/h18/pdk
export OPENRAM_HOME=/home/h18/openram/compiler
export OPENRAM_TECH=/home/h18/openram/technology
export PYTHONPATH=$OPENRAM_HOME
cfg=/mnt/c/1/course-plan/run/orwork/cfg_or_${name#vortex_}.py
[ -f "$cfg" ] || cfg=/mnt/c/1/course-plan/run/orwork/cfg_${name}.py
if [ ! -f "$cfg" ]; then echo "no config for $name" >&2; exit 2; fi
cd /home/h18/openram || exit 3
mkdir -p /home/h18/openram_work
rm -rf "/home/h18/openram_work/$name"
echo "START $name $(date -u) cfg=$cfg"
timeout 5400 /home/h18/openramvenv/bin/python3 -u sram_compiler.py "$cfg" -j 4 > "/home/h18/openram_work/$name.log" 2>&1
rc=$?
echo "RC=$rc END $name $(date -u)"
tail -4 "/home/h18/openram_work/$name.log"
exit $rc
