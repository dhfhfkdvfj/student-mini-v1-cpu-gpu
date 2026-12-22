#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
echo "== sim.v head 40 =="
sed -n '1,40p' $B/sim.v
echo "== module lines =="
grep -n '^module ' $B/sim.v | head -20
echo "== has mini_rom? =="
grep -c 'mini_rom' $B/sim.v
grep -c 'dfi_p0_rddata' $B/sim.v
echo "== tail of sim.v ports =="
sed -n '1,80p' $B/sim.v | grep -n 'dfi\|serial\|sim_trace\|sys_clk\|reset' | head -30
echo "== sim_init.cpp head =="
sed -n '1,60p' $B/sim_init.cpp
echo "== cpu1000 build dir =="
ls -la $B | head -30
echo "== obj_dir binary? =="
ls -l $B/obj_dir 2>/dev/null | head -5
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc -maxdepth 2 -name 'Vsim' -o -maxdepth 2 -name 'sim' -type f | head
echo "== cpu1000 run script =="
ls /mnt/c/1/course-plan/run/sh/ | grep -i cpu
