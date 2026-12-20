#!/bin/bash
mkdir -p /home/h18/edatools/debs && cd /home/h18/edatools/debs
echo "== apt download"
timeout 300 apt-get download magic ngspice 2>&1 | tail -5
ls -la
echo "== deps"
ldconfig -p | grep -E 'tcl8.6|tk8.6|libX11|libXext' | head
echo "== extract"
for f in magic*.deb ngspice*.deb; do [ -f "$f" ] && dpkg-deb -x "$f" /home/h18/edatools/root; done
ls /home/h18/edatools/root/usr/bin 2>/dev/null | head
ls /home/h18/edatools/root/usr/lib/x86_64-linux-gnu 2>/dev/null | head
