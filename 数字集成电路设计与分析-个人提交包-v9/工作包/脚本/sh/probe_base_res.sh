#!/bin/bash
python3 - <<'EOF'
import json
for name in ('gpu-fault-base-results.json',):
    d=json.load(open('/mnt/c/1/course-plan/run/'+name))
    print(name, d.get('status'), d.get('backend'), d.get('counts'), 'numeric', d.get('numeric_matches'), 'total_cycles', d.get('total_cycles'))
    print('  bindings', json.dumps(d.get('bindings'))[:600])
    print('  reason', str(d.get('reason'))[:300])
    recs=d['records']
    from collections import Counter
    print('  statuses', Counter(r['observation'].get('actual_status') for r in recs))
    print('  n records', len(recs))
EOF
