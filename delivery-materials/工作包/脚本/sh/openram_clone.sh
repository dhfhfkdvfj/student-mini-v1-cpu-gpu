#!/bin/bash
set -x
cd /home/h18
if [ -d openram/.git ]; then echo EXISTS; else
  timeout 900 git clone --filter=blob:none https://github.com/VLSIDA/OpenRAM.git openram
fi
cd openram 2>/dev/null && git checkout b2b069ce119d1488cbe6883b2240bceb5c7ce29a 2>&1 | tail -3
git rev-parse HEAD
ls
echo "== pdk tech"
ls /opt/or/share/pdk/sky130A/libs.tech 2>&1
ls /opt/or/share/pdk/sky130A/libs.tech/magic 2>&1 | head
ls /opt/or/share/pdk/sky130A/libs.tech/ngspice 2>&1 | head
ls /opt/or/share/pdk/sky130A/libs.ref/sky130_fd_pr/spice 2>&1 | head
