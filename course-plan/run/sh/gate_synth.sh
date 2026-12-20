#!/bin/bash
# Gate-level functional netlist synthesis attempt (v2, fixed yosys path):
#  - copy RTL memory init files into yosys cwd so $readmemh resolves
#  - raise SYNTH_MEMORY_MAX_BITS so rom/sram/mem stay as (mapped) memories with init
set -x
FLOW=/home/h18/orfs/flow
GW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
RES=$FLOW/results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/gate_synth.log
cd "$FLOW" || exit 1
export YOSYS_EXE=/usr/bin/yosys
cp -f "$GW"/sim_*.init "$FLOW"/ 2>/dev/null
sed -i 's/^export SYNTH_MEMORY_MAX_BITS = .*/export SYNTH_MEMORY_MAX_BITS = 1000000/' designs/sky130hd/cpu_accel/config.mk
grep -n SYNTH_MEMORY_MAX_BITS designs/sky130hd/cpu_accel/config.mk
echo "=== START $(date +%H:%M:%S)" > "$LOG"
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk synth >> "$LOG" 2>&1
rc=$?
echo "=== SYNTH rc=$rc $(date +%H:%M:%S)" >> "$LOG"
ls -l "$RES"/1_2_yosys.v "$RES"/1_synth.odb 2>&1 >> "$LOG"
grep -c -i -E '^\s*initial|meminit' "$RES"/1_2_yosys.v >> "$LOG" 2>&1
echo "=== END $(date +%H:%M:%S)" >> "$LOG"
