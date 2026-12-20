#!/bin/bash
R=/home/h18/edatools/root
mkdir -p /home/h18/edatools/debs2 /home/h18/edatools/root2
cd /home/h18/edatools/debs2
timeout 200 apt-get download libxaw7 libxt6 libxmu6 libxpm4 2>&1 | tail -4
for f in *.deb; do dpkg-deb -x "$f" $R; done
export LD_LIBRARY_PATH=$R/usr/lib/x86_64-linux-gnu:$LD_LIBRARY_PATH
echo "== ngspice ldd"; ldd $R/usr/bin/ngspice 2>&1 | grep -i 'not found' || echo NG_LIBS_OK
echo "== ngspice ver"; $R/usr/bin/ngspice --version 2>&1 | head -4
echo "== pip net test"; timeout 60 python3 -m pip --version 2>&1 | head -2
echo "== options magic"; sed -n '140,230p' /home/h18/openram/compiler/options.py
echo "== openram main"; sed -n '1,60p' /home/h18/openram/sram_compiler.py
