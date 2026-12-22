#!/usr/bin/env bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json'))
for k in ('status','reason','setup_wns_ns','setup_tns_ns','hold_wns_ns','hold_tns_ns','clock_period_ns','elapsed_seconds','peak_rss_bytes'):
    print(k,'=',d.get(k))
print('bindings=',json.dumps(d.get('bindings'),indent=1)[:800])
s=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/partition/summary.json'))
print('summary=',json.dumps(s,indent=1)[:800])
PY
echo "== fullchip.rpt head =="
gzip -dc "$P/fullchip-sta/fullchip.rpt.gz" | head -40
