#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
python3 - <<'EOF'
import json
for p in ['run/logs/cpu1000_final.json','run/logs/cpu_geomean.json','run/wp5-cpu-nano12-os.json']:
    try:
        d=json.load(open(p))
    except Exception as e:
        print(p, 'ERR', e); continue
    print('==', p, list(d.keys())[:20])
    s=json.dumps(d)
    for k in ('rom','words','flags','arm','total_cycles'):
        if k in s.lower():
            pass
    print(s[:800])
EOF
grep -rn 'rom_words\|ROM_WORDS\|rom_bytes\|sim_rom.init' run/logs/cpuonly*.log run/logs/*.log 2>/dev/null | head -20
ls -la run/logs | grep -i 'cpu' | head -20
