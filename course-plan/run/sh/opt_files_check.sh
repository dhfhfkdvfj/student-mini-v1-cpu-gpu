#!/usr/bin/env bash
set -u
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v 2>&1
ls /home/h18/sta-tmp/cpu-netlist-sim/ | head
ls /home/h18/rom-bank-opt/banks_net 2>/dev/null | wc -l
ls /home/h18/rom-bank-opt/abstracts 2>/dev/null | wc -l
ls /home/h18/rom-bank-opt/banks_net 2>/dev/null | head -3
echo "=== opt-src nano lines"
grep -nE 'STUDENT_NATIVE|BEGIN|status=' /mnt/c/1/course-plan/run/logs/cpuonly-opt-src.log 2>/dev/null | tail -5
echo "=== baseline netsim nano check"
grep -nE 'STUDENT_NATIVE|BEGIN' /home/h18/sta-tmp/cpu-netlist-sim/run.log | tail -3
