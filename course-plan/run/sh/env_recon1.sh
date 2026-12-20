#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== scripts list"
ls "$PKG/sources/scripts" | head -80
echo "== config dirs in physical/cpu/top"
find "$PKG/physical/cpu/top/config" -maxdepth 2 -type f -printf '%s\t%p\n' 2>/dev/null | head -30
echo "== logs dir listing"
ls -la "$PKG/physical/cpu/top/logs" 2>/dev/null | head -30
echo "== search for openram / liberty files locally"
ls /home/h18/course 2>/dev/null | head
which openram openram.py 2>/dev/null
python3 -c "import openram, sys; print(openram.__file__)" 2>/dev/null || echo "no python openram"
ls /home/h18/orfs/flow/platforms/sky130hd 2>/dev/null | head
echo "== find vortex_sp libs anywhere (fast limited roots)"
find /home/h18 /mnt/d/open-soc-ai-labs-vortex /mnt/c/1 -maxdepth 6 -name '*vortex_sp_32x1024*' 2>/dev/null | head -20
echo "== macros in package evidence"
ls -la "$PKG/sources/grading/evidence/vortex-physical/macros" 2>/dev/null
echo "== yosys availability"
which yosys; yosys -V 2>/dev/null | head -1
echo "== orfs scripts"
ls /home/h18/orfs/flow/scripts 2>/dev/null | head -20
ls /home/h18/orfs/flow/designs/sky130hd 2>/dev/null | head -20
