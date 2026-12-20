#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
python3 - <<'EOF'
import json
r = json.load(open('accel-p3-gate.json'))
x = r['records'][0]
a, g = x['actual'], x['golden']
print('rows', x['rows'], 'len a/g', len(a), len(g))
print('a', a[:10])
print('g', g[:10])
d = [i for i,(u,v) in enumerate(zip(a,g)) if u!=v]
print('ndiff', len(d), 'first', d[:10])
if d:
    i = d[0]; print('at', i, 'actual', a[i], 'golden', g[i])
x2 = [z for z in r['records'] if z.get('match')][0]
print('match sample', x2['case'], x2['actual'][:6], x2['golden'][:6])
EOF
