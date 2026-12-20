#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
for i in $(seq 1 120); do
  o2b=$(python3 - <<'EOF'
import json, os
p = '/mnt/c/1/course-plan/run/logs/nanogpu_rtl12_o2b.json'
try:
    d = json.load(open(p))
    rows = [r for r in d['rows'] if r.get('cycles')]
    print(len(rows))
except Exception:
    print(0)
EOF
)
  g5=$(ls logs/gpu_abl_g5.json 2>/dev/null | wc -l)
  f12=$(ls logs/nanogpu_first12_o2b.json 2>/dev/null | wc -l)
  echo "t=$i rtl12_o2b=$o2b/12 g5=$g5 first12_o2b=$f12"
  if [ "$o2b" = "12" ] && [ "$g5" = "1" ]; then
    break
  fi
  sleep 15
done
python3 py/show_abl.py 2>/dev/null | tail -30
tail -3 logs/first12_all.out 2>/dev/null
