#!/usr/bin/env bash
python3 - <<'EOF'
import json
p='/mnt/c/1/course-plan/run/gpu-fault-opt-results.json'
j=json.load(open(p))
print('top keys', list(j.keys()))
recs=j['records']
for r in recs:
    obs=r['observation']
    if obs.get('ordinal') in (0,1,290,291):
        print(obs.get('ordinal'), 'status', obs.get('actual_status'), 'cycles', obs.get('cycles'), 'instr', obs.get('instructions'), 'fault', obs.get('device_fault'), 'bits', str(obs.get('actual_bits'))[:60], 'rowstat', r.get('status'))
print('sum cycles', sum((r['observation'].get('cycles') or 0) for r in recs))
print('counts', j.get('counts'))
EOF