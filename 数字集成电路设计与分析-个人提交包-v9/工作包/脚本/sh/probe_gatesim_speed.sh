#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/power/gpu/p1-seed01
ls | head
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/p1-seed01/gatesim.json'))
print({k:v for k,v in d.items() if k not in ('saif_pins',)})
EOF
echo "== local gatesim builds"
find /home/h18/sta-tmp /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini -maxdepth 4 \( -iname "*gatesim*" -o -iname "program*" \) 2>/dev/null | head -30
echo "== progress"; ls /home/h18/sta-tmp/gate-gpu-opt-1000/results | wc -l