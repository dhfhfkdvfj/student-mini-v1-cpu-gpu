#!/usr/bin/env bash
set -u
ls /home/h18/orfs/flow/designs/sky130hd/rom_bank_00/config/ 2>&1 | head
echo "=== config.mk"
cat /home/h18/orfs/flow/designs/sky130hd/rom_bank_00/config.mk 2>/dev/null | head -40
echo "=== find io tcl"
find /home/h18/orfs/flow/designs/sky130hd/rom_bank_00 -maxdepth 3 -type f 2>/dev/null
echo "=== gen_bank_rtl pin lines"
grep -nE 'pin|place_pin|io\.tcl|constraint' /mnt/c/1/course-plan/run/py/gen_bank_rtl.py | head -40
