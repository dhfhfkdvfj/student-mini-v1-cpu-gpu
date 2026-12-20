#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== synth_stat =="
cat /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/synth_stat.txt 2>/dev/null | head -30
echo "== area rpt? =="
grep -rn "Design area" /home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/*.log 2>/dev/null | tail -5
echo "== data.json power =="
python3 - <<'EOF'
import json
d=json.load(open('report/data.json'))
p=d.get('power') or {}
print(list(d.keys()))
print(json.dumps(p, ensure_ascii=False)[:1200])
EOF
echo "== gpu/cpu data keys =="
python3 - <<'EOF'
import json
d=json.load(open('report/data.json'))
for k,v in d.items():
    if isinstance(v,dict):
        print(k, list(v.keys())[:15])
EOF
