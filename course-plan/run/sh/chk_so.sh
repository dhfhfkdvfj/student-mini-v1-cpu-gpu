#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build-litex/p3-actcache*
ls -d $D 2>/dev/null
for d in $D; do
  echo "== $d"
  ls -l "$d" | head
  find "$d" -maxdepth 2 -name 'Vsim' -o -maxdepth 2 -name '*.log' | head
  tail -3 "$d"/build.log 2>/dev/null
done
tail -3 /tmp/build_accel_so2.log 2>/dev/null
