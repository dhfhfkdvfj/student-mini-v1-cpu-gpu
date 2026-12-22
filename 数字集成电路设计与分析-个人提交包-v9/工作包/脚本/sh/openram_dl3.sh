#!/bin/bash
export PATH=/home/h18/edatools/root/usr/bin:$PATH
export LD_LIBRARY_PATH=/home/h18/edatools/root/usr/lib/x86_64-linux-gnu:$LD_LIBRARY_PATH
echo "== magic/ngspice"
magic -version 2>&1 | head -3
ngspice --version 2>&1 | head -3
echo "== download tarball"
cd /home/h18
rm -rf openram openram.tar.gz
timeout 600 curl -L --retry 3 -o openram.tar.gz https://codeload.github.com/VLSIDA/OpenRAM/tar.gz/b2b069ce119d1488cbe6883b2240bceb5c7ce29a 2>&1 | tail -3
ls -la openram.tar.gz 2>&1
file openram.tar.gz 2>&1
mkdir -p openram && tar xzf openram.tar.gz -C openram --strip-components=1 2>&1 | tail -3
ls openram 2>&1 | head -30
