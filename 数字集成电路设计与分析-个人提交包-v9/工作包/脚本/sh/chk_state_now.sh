#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan || exit 1
echo "== delivery =="
ls -la 最终交付 | head -20
echo "== readme score =="
grep -m3 -n "92.2" 最终交付/README-最终交付.md 2>/dev/null | head -3
echo "== last finalize log =="
ls -t run/logs/finalize_v1*.log 2>/dev/null | head -3
echo "== release.json =="
python3 - <<'PY'
import json
try:
    d=json.load(open('run/dist/release.json'))
    print('gates keys:', list(d.keys())[:10])
    print('summary:', d.get('summary', d.get('gates_passed')))
except Exception as e:
    print('ERR', e)
PY
echo "== self score files =="
ls -la run/清单个人-自评-v*.md run/dist/checklist_metrics.json run/dist/d2_gpu_gate.json 2>/dev/null
