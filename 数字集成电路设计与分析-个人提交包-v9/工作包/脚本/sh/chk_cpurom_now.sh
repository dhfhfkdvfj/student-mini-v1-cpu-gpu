#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== local sim_rom.init"
ls -l "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init" 2>&1
wc -l "$S/build/student-mini/cpu1000-soc/gateware/sim_rom.init" 2>&1
ls "$S/build/student-mini/cpu1000-soc/gateware" 2>&1 | head -30
echo "== build/student-mini dirs"
ls "$S/build/student-mini" 2>&1 | head -40
echo "== package bank00"
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.v.gz
ls -l "$P"
zcat "$P" | wc -l
zcat "$P" | grep -c 'sky130_fd_sc_hd__'
zcat "$P" | head -25
echo "== package bank modules"
ls /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/ | head
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz | grep -c '^module '
