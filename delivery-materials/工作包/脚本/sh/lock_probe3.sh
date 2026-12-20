#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd $S
for p in litex litedram liteiclink liteeth litescope; do
  d=$(ls -d .venv/lib/python*/site-packages/$p-*.dist-info 2>/dev/null | head -1)
  echo "== $p -> $d"
  [ -n "$d" ] && cat "$d/direct_url.json" 2>/dev/null | head -3
done
echo "== contract litex block"
sed -n '45,80p' shared/python/soc_ai_labs/litex_contract.py
