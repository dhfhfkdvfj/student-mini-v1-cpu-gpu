#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== config.mk head"
sed -n '1,80p' "$PKG/physical/cpu/top/config/config.mk"
echo "== macro-placement head"
sed -n '1,40p' "$PKG/physical/cpu/top/config/macro-placement.tcl"
echo "== course dirs"
for d in cpu-src step5 tools tools-src vortex-src vortex-tools vxdl; do
  echo "-- /home/h18/course/$d"
  ls "/home/h18/course/$d" 2>/dev/null | head -12
done
echo "== search openram"
find /home/h18 /opt /usr/local -maxdepth 5 -iname '*openram*' 2>/dev/null | head -20
echo "== soclab exists?"
ls -la /home/soclab 2>/dev/null | head -5 || echo "no /home/soclab"
