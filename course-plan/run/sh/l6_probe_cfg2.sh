#!/usr/bin/env bash
set -u
echo "== configs mentioning sim =="
grep -rln 'DESIGN_NAME *= *sim' /home/h18/orfs/flow/designs 2>/dev/null | head
echo "== cpu_accel config =="
sed -n '1,40p' /home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk 2>/dev/null
echo "== env used previously =="
grep -n 'DESIGN_CONFIG' /mnt/c/1/course-plan/run/logs/n7_iter4.log 2>/dev/null | head -3
echo "== sky130 cell verilog anywhere =="
find / -maxdepth 6 -name 'sky130_fd_sc_hd__inv_1.v' -o -maxdepth 6 -name 'sky130_fd_sc_hd.v' 2>/dev/null | head -5
