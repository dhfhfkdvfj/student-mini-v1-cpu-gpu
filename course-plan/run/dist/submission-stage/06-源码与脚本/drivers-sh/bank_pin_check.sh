#!/usr/bin/env bash
set -u
echo "=== our 3_2 pin placement sample"
head -20 /home/h18/orfs/flow/results/sky130hd/student_mini_cpu_rom_bank_00/opt2/3_2_place_iop.tcl 2>/dev/null || ls /home/h18/orfs/flow/results/sky130hd/student_mini_cpu_rom_bank_00/opt2/ | head
echo "=== package io.tcl comparison"
head -5 /home/h18/course/student-mini-v1-cpu-gpu/sources/physical/cpu/rom-bank-00/io.tcl 2>/dev/null || ls /home/h18/course/student-mini-v1-cpu-gpu/sources/physical/cpu/rom-bank-00/ 2>/dev/null | head
echo "=== floorplan log IO check"
grep -n -iE 'io_pin|IO_CONSTRAINTS|min_pin_distance|34.2' /home/h18/orfs/flow/logs/sky130hd/student_mini_cpu_rom_bank_00/opt2/2_1_floorplan.log 2>/dev/null | head
