import re, sys
spef = "/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef"
best = []
cur = None
with open(spef, errors="replace") as fh:
    for line in fh:
        m = re.match(r'\*D_NET\s+(\S+)\s+([\d.eE+-]+)', line)
        if m:
            if cur:
                best.append(cur)
            cur = dict(name=m.group(1), cap=float(m.group(2)), r=0.0, nres=0, ncap=0)
            continue
        if cur is None:
            continue
        if line.startswith('*RES'):
            continue
        s = line.strip()
        if s and s[0] not in '*':
            pass
        m2 = re.match(r'(\d+)\s+(\S+)\s+(\S+)\s+([\d.eE+-]+)', s)
        if m2 and cur.get('mode') == 'res':
            cur['r'] += float(m2.group(4))
            cur['nres'] += 1
        if s == '*RES':
            cur['mode'] = 'res'
        elif s == '*CAP':
            cur['mode'] = 'cap'
        elif s == '*END':
            cur['mode'] = None
if cur:
    best.append(cur)
best = [b for b in best if b['nres'] > 0]
best.sort(key=lambda b: -(b['r'] * b['cap']))
for b in best[:15]:
    print(b['name'], 'cap', round(b['cap'], 6), 'r', round(b['r'], 1), 'nres', b['nres'], 'cap*r', round(b['cap']*b['r'], 3))
