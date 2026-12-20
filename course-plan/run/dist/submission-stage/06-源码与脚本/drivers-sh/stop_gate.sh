#!/bin/bash
# Stop the gate-level synth experiment and restore ORFS config.
for p in $(pgrep -x yosys); do kill -9 "$p"; done
sleep 1
echo "yosys left: $(pgrep -c -x yosys)"
sed -i 's/^export SYNTH_MEMORY_MAX_BITS = .*/export SYNTH_MEMORY_MAX_BITS = 20000/' /home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
grep -n SYNTH_MEMORY_MAX_BITS /home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
rm -f /home/h18/orfs/flow/sim_rom.init /home/h18/orfs/flow/sim_sram.init /home/h18/orfs/flow/sim_mem.init \
      /home/h18/orfs/flow/sim_mem_1.init /home/h18/orfs/flow/sim_mem_2.init /home/h18/orfs/flow/sim_mem_3.init \
      /home/h18/orfs/flow/sim_mem_4.init
echo "init files left: $(ls /home/h18/orfs/flow/sim_*.init 2>/dev/null | wc -l)"
