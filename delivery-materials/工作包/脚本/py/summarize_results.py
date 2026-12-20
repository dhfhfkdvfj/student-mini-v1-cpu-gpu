#!/usr/bin/env python3
"""Summarize results.json header + per-operator counts + observation coverage."""
import json
from collections import Counter

D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu/results.json'))
for k in ['schema_version', 'platform', 'operator', 'status', 'formal_baseline', 'counts',
          'numeric_matches', 'semantic_fp32_error_status', 'reason', 'bindings',
          'same_rom_baseline_and_nano', 'rom_check', 'input_container']:
    print('==', k)
    print(json.dumps(D.get(k), ensure_ascii=False)[:1200])
recs = D['records']
print()
print('records', len(recs))
c = Counter(r['case']['operator'] for r in recs)
print('per op', dict(c))
c2 = Counter(r['case'].get('scenario') for r in recs)
print('scenarios', dict(c2))
obs = [r.get('observation') or {} for r in recs]
print('with actual_bits', sum(1 for o in obs if o.get('actual_bits') is not None))
print('statuses', Counter(o.get('actual_status') for o in obs))
print('sample obs keys', list(obs[0].keys()))
print('hardware_execution', Counter((r['golden'] or {}).get('hardware_execution') for r in recs))
# check field names for gate-level evidence
print('golden keys', list(recs[0]['golden'].keys()))
print('observation platform', Counter(o.get('platform') for o in obs))
