#!/bin/bash
R=/home/h18/edatools/root
export LD_LIBRARY_PATH=$R/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
echo "== ngspice ldd not found"; ldd $R/usr/bin/ngspice 2>&1 | grep -i 'not found' || echo NG_LIBS_OK
echo "== ngspice version"; $R/usr/bin/ngspice --version 2>&1 | head -4
echo "== magic version"; /home/h18/edatools/bin/magic -v 2>&1 | head -3
echo "== ngspice PDK"; ls /opt/or/share/pdk/sky130A/libs.tech/ngspice/ | head -20
echo "== magic PDK"; ls /opt/or/share/pdk/sky130A/libs.tech/magic/ | head -20
