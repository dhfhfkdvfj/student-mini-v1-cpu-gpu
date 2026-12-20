#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/c58138a4356f266a732bab2d70efd2bc675ddbf7e693e34d27fc3e3e89b5e97e
echo "== work dir =="; ls -la "$S" | head
for d in "$S"/simx-*; do
  echo "== $d =="
  ls -la "$d" | head -12
  echo "-- heartbeat"; cat "$d/heartbeat.json" 2>/dev/null; echo
  for f in configure.log kernel.log compile.log execute.log; do
    [ -f "$d/$f" ] && { echo "-- $f tail"; tail -c 300 "$d/$f"; echo; }
  done
done
