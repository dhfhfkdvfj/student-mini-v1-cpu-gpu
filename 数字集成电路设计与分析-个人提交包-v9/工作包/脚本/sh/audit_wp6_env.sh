#!/bin/bash
echo "=== openroad / sta ==="
which openroad opensta sta 2>/dev/null
openroad -version 2>/dev/null | head -2
sta -version 2>/dev/null | head -2
echo "=== ORFS candidates ==="
ls -d /opt/*openroad* /opt/*ORFS* /tools/* 2>/dev/null | head
ls -d /mnt/d/*openroad* /mnt/d/*ORFS* /mnt/d/openroad-flow-scripts* 2>/dev/null
echo "=== PDK ==="
ls -d /usr/share/pdk/* /opt/*pdk* /mnt/d/*sky130* /mnt/d/*pdk* 2>/dev/null | head
find / -maxdepth 5 -type d -name "sky130hd" 2>/dev/null | head -5
find / -maxdepth 6 -name "sky130_fd_sc_hd__tt_025C_1v80.lib" 2>/dev/null | head -3
echo "=== openram ==="
find / -maxdepth 5 -type d -iname "openram*" 2>/dev/null | head -5
echo "=== memory/cpu ==="
nproc; free -g | head -2
echo "=== network ==="
timeout 8 curl -sI https://github.com 2>/dev/null | head -1 || echo "no-network"
echo "=== ppa design dir ==="
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/ppa/designs/gpu-vortex-b0 2>/dev/null | head
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/ppa 2>/dev/null
