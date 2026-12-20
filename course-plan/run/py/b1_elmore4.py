import json
from collections import defaultdict

p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
name_map = {}
with open(p, errors='replace') as fh:
    in_map = False
    for line in fh:
        s = line.strip()
        if s == '*NAME_MAP':
            in_map = True
            continue
        if in_map:
            if s.startswith('*') and ' ' in s:
                a, b = s.split(' ', 1)
                name_map[a] = b
                continue
            elif s:
                break

def resolve(n):
    if ':' in n:
        a, b = n.split(':', 1)
        return name_map.get(a, a) + ':' + b
    return name_map.get(n, n)

target = '*29879'
cur = None
blocks = []
with open(p, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            parts = line.split()
            cur = {'id': parts[1], 'cap': float(parts[2]), 'res': [], 'caps': []}
            blocks.append(cur)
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
            elif s == '*CONN':
                cur['mode'] = 'conn'
            elif s == '*END':
                cur['mode'] = None
            continue
        if cur.get('mode') == 'res':
            t = s.split()
            if len(t) == 4:
                cur['res'].append((t[1], t[2], float(t[3])))
        elif cur.get('mode') == 'cap':
            t = s.split()
            if len(t) == 4:
                cur['caps'].append((t[1], t[2], float(t[3])))
            elif len(t) == 3:
                cur['caps'].append((t[1], None, float(t[2])))

b = [x for x in blocks if x['id'] == target][0]

def elmore(mode):
    adj = defaultdict(list)
    for a, c, r in b['res']:
        adj[a].append((c, r))
        adj[c].append((a, r))
    cap_node = defaultdict(float)
    for a, c, v in b['caps']:
        if c is None:
            cap_node[a] += v
        elif mode == 'ground':      # ignore coupling
            pass
        elif mode == 'half':        # half Miller
            cap_node[a] += v / 2.0
            cap_node[c] += v / 2.0
        else:                       # full to node1 (worst)
            cap_node[a] += v
    root = b['res'][0][0]
    parent = {root: None}
    order = []
    stack = [root]
    while stack:
        n = stack.pop()
        order.append(n)
        for m, r in adj[n]:
            if m == parent.get(n) or m in parent:
                continue
            parent[m] = n
            stack.append(m)
    sub = {}
    for n in reversed(order):
        c = cap_node.get(n, 0.0)
        for m, r in adj[n]:
            if parent.get(m) == n:
                c += sub[m]
        sub[n] = c
    delay = {root: 0.0}
    for n in order:
        p = parent.get(n)
        if p is None:
            continue
        r = next(rr for m, rr in adj[p] if m == n)
        delay[n] = delay[p] + r * sub[n]
    sinks = [(delay[n], n) for n in order if n != root]
    sinks.sort(reverse=True)
    return sinks[0], sinks, sum(cap_node.values()), len(parent)

out = {'net': 'net7307', 'spef_id': target, 'dnet_cap_pf': b['cap'], 'n_res': len(b['res']), 'n_cap': len(b['caps'])}
for mode in ('ground', 'half', 'worst'):
    top, sinks, s, nn = elmore(mode)
    out[mode] = {'max_ps': top[0], 'max_node': resolve(top[1]), 'cap_sum_pf': s, 'nodes': nn}
    print(mode, 'max_elmore_ps', round(top[0], 3), resolve(top[1]), 'cap_sum', round(s, 4))
# driver/loads
print('driver', resolve(b['res'][0][0]))
print('top5', [(round(d, 2), resolve(n)) for d, n in elmore('half')[1][:5]])
json.dump(out, open('/mnt/c/1/course-plan/run/logs/b1_elmore.json', 'w'), indent=1)
print('wrote run/logs/b1_elmore.json')
