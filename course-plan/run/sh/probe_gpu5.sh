#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl
for d in $C/*/; do
  echo "== $(basename $d)"
  du -sh "$d" 2>/dev/null
  find "$d" -maxdepth 2 -type d | sed "s|$d||" | head -8
  echo "-- executables --"
  find "$d" -maxdepth 3 -type f -perm -u+x -size +100k 2>/dev/null | head -8
done
echo
echo "== network check =="
timeout 6 bash -c 'curl -sSI https://github.com | head -2' || echo "github unreachable"
timeout 6 bash -c 'curl -sSI https://pypi.org/simple/ | head -2' || echo "pypi unreachable"
echo
echo "== stale path refs =="
ls -d /mnt/d/open-soc* 2>/dev/null || echo "no /mnt/d/open-soc*"
