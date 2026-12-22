#!/usr/bin/env bash
set -u
echo "=== io_placement.tcl"
sed -n 1,80p /home/h18/orfs/flow/scripts/io_placement.tcl
echo "=== grep IO_CONSTRAINTS in flow"
grep -rn 'IO_CONSTRAINTS' /home/h18/orfs/flow/scripts /home/h18/orfs/flow/platforms/sky130hd 2>/dev/null | head
echo "=== 3_2 script"
ls /home/h18/orfs/flow/scripts | grep -i io
echo "=== log context"
grep -n -B3 -A3 'place_pins' /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_00/opt2/3_2_place_iop.tmp.log 2>/dev/null | head -30
