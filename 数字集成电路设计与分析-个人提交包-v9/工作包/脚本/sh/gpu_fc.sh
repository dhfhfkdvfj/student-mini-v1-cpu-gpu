#!/usr/bin/env bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu
echo "== fullchip-sta =="
ls -la "$P/fullchip-sta" | head -15
echo "== partition =="
ls -la "$P/partition" | head -15
if [ -f "$P/fullchip-sta/completion.json" ]; then
  python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json'))
for k in ('status','wns_ns','budget_setup_ws_ns','hold_wns_ns','budget_hold_ws_ns','clock_period_ns','physical_evidence_complete','notes','summary'):
    if k in d: print(k,'=',str(d[k])[:1200])
print('keys=',sorted(d)[:40])
PY
fi
echo "== gpu top logs =="
ls "$P/top/logs" | head -20
