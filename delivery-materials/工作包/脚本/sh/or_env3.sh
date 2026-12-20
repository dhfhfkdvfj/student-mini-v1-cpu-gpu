#!/bin/bash
R=/home/h18/edatools/root
mkdir -p /home/h18/edatools/debs2
cd /home/h18/edatools/debs2
echo "== candidates"
apt-cache search '^libxmu6|^libsm6|^libice6' | head
for p in libxmu6 libxmu6t64 libsm6 libsm6t64 libice6 libice6t64; do
  apt-get download "$p" >/dev/null 2>&1 && echo "GOT $p" || echo "MISS $p"
done
for f in *.deb; do dpkg-deb -x "$f" "$R" 2>/dev/null; done
export LD_LIBRARY_PATH=$R/usr/lib/x86_64-linux-gnu:${LD_LIBRARY_PATH:-}
echo "== ngspice ldd"; ldd $R/usr/bin/ngspice 2>&1 | grep -i 'not found' || echo NG_LIBS_OK
echo "== ngspice version"; $R/usr/bin/ngspice --version 2>&1 | head -4
