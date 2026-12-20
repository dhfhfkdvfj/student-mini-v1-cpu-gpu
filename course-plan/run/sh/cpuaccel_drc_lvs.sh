#!/usr/bin/env bash
# ORFS CPU-integrated SoC: CDL export, DRC (klayout-ish 6_drc.lyrdb) and LVS.
set -u
cd /home/h18/orfs/flow || exit 1
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
echo "== $(date +%H:%M:%S) cdl+drc+lvs start"
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk 6_final.cdl
echo "CDL_EXIT=$? $(date +%H:%M:%S)"
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk drc
echo "DRC_EXIT=$? $(date +%H:%M:%S)"
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk lvs
echo "LVS_EXIT=$? $(date +%H:%M:%S)"
echo "== summary"
grep -c . logs/sky130hd/sim/base/6_drc.log 2>/dev/null
tail -5 logs/sky130hd/sim/base/6_drc.log 2>/dev/null
tail -30 logs/sky130hd/sim/base/6_lvs.log 2>/dev/null
