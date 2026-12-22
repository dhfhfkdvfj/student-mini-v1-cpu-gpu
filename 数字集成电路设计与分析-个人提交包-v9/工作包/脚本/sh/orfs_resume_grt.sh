#!/usr/bin/env bash
# Repair the ORFS chain state after the aborted drc-triggered resynthesis:
#  - kill the stray yosys/make
#  - mark the (logically unchanged) synthesis/place DBs current
#  - create 4_cts.odb from 4_1_cts.odb via the ORFS do-copy step
#  - start global route (5_1_grt) detached
set -u
B=/home/h18/orfs/flow/results/sky130hd/sim/base
cd /home/h18/orfs/flow || exit 1

pkill -9 -f 'do-yosys' 2>/dev/null
pkill -9 -f 'synth.sh' 2>/dev/null
pkill -9 -x yosys 2>/dev/null
sleep 2

# keep the validated netlist/place results (sim.v mtime bump is BIOS-content only)
touch "$B/1_2_yosys.v" "$B/1_synth.odb" "$B/2_floorplan.odb" "$B/3_place.odb"

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk

echo "[$(date +%H:%M:%S)] do-4_cts"
nice -n 5 make DESIGN_CONFIG=$DESIGN_CONFIG do-4_cts 2>&1 | tail -6
ls -la --time-style=+%H:%M "$B/4_cts.odb"

echo "[$(date +%H:%M:%S)] GRT start"
setsid nohup bash -c "nice -n 5 make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_1_grt > /mnt/c/1/course-plan/run/logs/grt.log 2>&1" \
  >/dev/null 2>&1 < /dev/null &
sleep 3
echo "[$(date +%H:%M:%S)] GRT launched"
ps -eo pid,args | grep -E 'global_route|do-5_1_grt' | grep -v grep | head -3
