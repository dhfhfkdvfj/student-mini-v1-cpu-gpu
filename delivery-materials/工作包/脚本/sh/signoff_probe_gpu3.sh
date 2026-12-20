#!/bin/bash
set -u
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/signoff_power_check.json'))['gpu']
for r in d['rows']:
    if r['top_power_json'] is None:
        print(r['operator'], r['seed'], 'total_rec', r['total_mw_record'], 'top_rec', r['top_mw_record'], 'blocks_rec', r['blocks_mw_record'], 'blocks_resum', r['blocks_power_json_sum'], 'delta_mw', r['delta_mw'], 'blocks_delta', r['blocks_delta'], 'gatesim', r.get('gatesim_checked_cycles'), r.get('gatesim_mismatched_cycles'), r.get('gatesim_consistent'))
print('cpu gatesim keys present:', sum(1 for r in json.load(open('/mnt/c/1/course-plan/run/dist/signoff_power_check.json'))['cpu']['rows'] if 'gatesim_consistent' in r))
PY
