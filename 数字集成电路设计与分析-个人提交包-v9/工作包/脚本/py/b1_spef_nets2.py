import re
p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
best = []
cur = None
with open(p, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            parts = line.split()
            if cur:
                best.append(cur)
            cur = {'name': parts[1], 'cap': float(parts[2]), 'r': 0.0, 'nres': 0, 'ncaps': 0, 'mode': None}
            continue
        if cur is None:
            continue
        s = line.strip()
        if not s:
            continue
        if s.startswith('*'):
            if s == '*RES':
                cur['mode'] = 'res'
            elif s == '*CAP':
                cur['mode'] = 'cap'
            elif s == '*END':
                cur['mode'] = None
            continue
        if cur.get('mode') == 'res':
            t = s.split()
            if len(t) == 4:
                try:
                    cur['r'] += float(t[3])
                    cur['nres'] += 1
                except ValueError:
                    pass
        elif cur.get('mode') == 'cap':
            t = s.split()
            if len(t) in (3, 4):
                try:
                    cur['ncaps'] += 1
                except ValueError:
                    pass
if cur:
    best.append(cur)
print('nets', len(best))
best2 = [b for b in best if b['nres'] > 0]
best2.sort(key=lambda b: -(b['r'] * b['cap']))
for b in best2[:12]:
    print(b['name'], 'cap', round(b['cap'], 5), 'sumR', round(b['r'], 1), 'nres', b['nres'], 'R*C', round(b['r'] * b['cap'], 3))
