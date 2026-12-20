#!/usr/bin/env bash
set -u
grep -E "Elapsed|Maximum resident" /home/h18/sta-tmp/gate-gpu-test/run0.err.py
echo "== run/ gpu-opt result files"
ls -la /mnt/c/1/course-plan/run | grep -i "gpu" | head -40
ls -la /mnt/c/1/course-plan/run/*gpu* 2>/dev/null | head -60
echo "== find opt results json"
find /mnt/c/1/course-plan/run -maxdepth 2 -iname '*gpu*opt*' -o -maxdepth 2 -iname '*gpu-opt*' 2>/dev/null | head -30
echo "== work 045ca934 runs?"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/ | head
echo "== course gpu records ordinal 0"
head -c 600 /home/h18/course/student-mini-v1-cpu-gpu/data/records/gpu.jsonl
echo
echo "== fullchip-sta completion/gpu_opt record"
python3 - <<'EOF'
import json,glob
for f in glob.glob('/mnt/c/1/course-plan/run/gpu*opt*.json')+glob.glob('/mnt/c/1/course-plan/run/*gpu*opt*/*.json'):
    print(f)
EOF