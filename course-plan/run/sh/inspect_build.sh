#!/usr/bin/env bash
set -u
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/e1614a2ba9ef6d7fc0323f68e747acb444d50de167046407b591cac7e864b5e6
cd "$D"
ls -la
echo "=== logs ==="
for f in *.log; do
  echo "--- $f"
  tail -n 12 "$f"
done
echo "=== json ==="
for j in *.json; do echo "--- $j"; head -c 600 "$j"; echo; done
