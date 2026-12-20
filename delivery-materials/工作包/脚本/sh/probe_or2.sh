#!/bin/bash
echo "== magic wrapper"; head -60 /home/h18/edatools/root/usr/bin/magic
echo "== magic deb files"; dpkg-deb -c /home/h18/edatools/debs/magic_*.deb | grep -E 'tcl|tech|magic$' | head -20
echo "== ngspice ldd"; ldd /home/h18/edatools/root/usr/bin/ngspice 2>&1 | grep -i 'not found'
echo "== openram req"; cat /home/h18/openram/requirements.txt
echo "== openram technology"; ls /home/h18/openram/technology; ls /home/h18/openram/technology/sky130 2>&1 | head -30
echo "== openram macros"; ls /home/h18/openram/macros | head
echo "== grep analytical"; grep -rl "analytical" /home/h18/openram/compiler /home/h18/openram/technology 2>/dev/null | head -10
echo "== setup docs"; sed -n '1,80p' /home/h18/openram/README.md
