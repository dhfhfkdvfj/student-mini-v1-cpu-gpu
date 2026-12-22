#!/bin/bash
# The first density attempt silently ran at 0.30: ORFS reads PLACE_DENSITY from the
# made config, and the command-line override did not reach the step sub-make.
# This script stops the useless run, bakes 0.22 into the design config (with backup),
# and relaunches the experiment.
set -u
echo "== stop wrong-density run =="
pkill -f dens022.sh 2>/dev/null
pkill -f 'run_step.tcl' 2>/dev/null
pkill -f 'make DESIGN_CONFIG' 2>/dev/null
pkill -x openroad 2>/dev/null
sleep 5
pgrep -x openroad | head -2
echo "== patch config.mk =="
C=/home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
[ -f "$C.bak_pd030" ] || cp "$C" "$C.bak_pd030"
sed -i 's/^export PLACE_DENSITY = 0.30$/export PLACE_DENSITY = 0.22/' "$C"
grep -n 'PLACE_DENSITY' "$C"
echo "== relaunch =="
cd /mnt/c/1/course-plan/run/sh || exit 1
rm -f /home/h18/orfs/flow/results/sky130hd/sim/base/3_1_place_gp_skip_io.odb \
      /home/h18/orfs/flow/results/sky130hd/sim/base/3_2_place_iop.odb \
      /home/h18/orfs/flow/results/sky130hd/sim/base/3_3_place_gp.odb \
      /home/h18/orfs/flow/results/sky130hd/sim/base/3_4_place_resized.odb \
      /home/h18/orfs/flow/results/sky130hd/sim/base/3_5_place_dp.odb \
      /home/h18/orfs/flow/results/sky130hd/sim/base/3_place.odb
setsid nohup bash serial.sh /tmp/dens022_serial.log bash dens022.sh > /mnt/c/1/course-plan/run/logs/dens022.out 2>&1 &
sleep 5
echo "RELAUNCHED"
