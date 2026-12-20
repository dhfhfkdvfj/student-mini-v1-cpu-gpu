#!/usr/bin/env bash
ls -la /home/h18/course/cpu-src/ 2>/dev/null
for d in litex litedram liteeth liteiclink; do
  echo "== $d"
  ls -d /home/h18/course/cpu-src/$d 2>/dev/null
  git -C /home/h18/course/cpu-src/$d rev-parse HEAD 2>/dev/null || echo "no-git"
done
echo "== dist-info"
for p in litex litedram liteeth liteiclink; do
  d=$(ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/lib/python*/site-packages/$p-*.dist-info 2>/dev/null | head -1)
  echo "$p: $d"
  [ -n "$d" ] && python3 -c "import json,sys;print(json.load(open('$d/direct_url.json')))" 2>/dev/null
done
