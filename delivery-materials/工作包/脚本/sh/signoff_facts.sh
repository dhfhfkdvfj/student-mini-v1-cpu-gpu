#!/usr/bin/env bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
echo "== fullchip slack =="
gzip -dc "$P/gpu/fullchip-sta/fullchip.rpt.gz" | grep -E "slack \(" | head -5
echo "== fullchip bindings =="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json'))
for k,v in d['bindings'].items():
    print(k.split('/')[-1], '=', k)
PY
echo "== cpu keys =="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'))
print(sorted(d))
for k in ('setup_wns_ns','hold_wns_ns','wns_ns','drc','antenna_nets','antenna_pins','area_um2','die_area_um2','power_w','finish__power__total','clock_period_ns'):
    if k in d: print(k,'=',d[k])
p=d.get('partition') or d.get('metrics') or {}
print('nested keys:', list(p)[:10])
PY
