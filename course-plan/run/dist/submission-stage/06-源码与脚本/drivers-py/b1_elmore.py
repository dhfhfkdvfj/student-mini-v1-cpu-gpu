import re
from collections import defaultdict

p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
# name map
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
            elif not s:
                continue
            else:
                break

def resolve(n):
    # node like *67770:X or *29879:6
    if ':' in n:
        a, b = n.split(':', 1)
        return (name_map.get(a, a)) + ':' + b
    return name_map.get(n, n)

target = '*29879'
cur = None
blocks = []
with open(p, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            parts = line.split()
            mode = None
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
print('net', target, 'cap', b['cap'], 'nres', len(b['res']), 'ncaps', len(b['caps']))
print('resolved driver pin candidates:', [ (a,c,r) for a,c,r in b['res'][:3] ])
print('driver resolved', resolve(b['res'][0][0]))

# Build adjacency
adj = defaultdict(list)
for a, c, r in b['res']:
    adj[a].append((c, r))
    adj[c].append((a, r))
# Capacitance per node (caps keyed by node string)
cap_node = defaultdict(float)
for a, c, v in b['caps']:
    if a is not None:
        cap_node[a] += v
    if c is not None:
        cap_node[c] += v
# check some caps on internal nodes '*29879:n'
internal = [k for k in cap_node if k.startswith(target + ':')]
print('internal cap nodes', len(internal), 'sum', sum(cap_node[k] for k in internal))
pins = [k for k in cap_node if not k.startswith(target + ':')]
print('pin cap nodes', len(pins), 'sum', sum(cap_node[k] for k in pins))

# root = driver node '*67770:X' (from first res)
root = b['res'][0][0]
# DFS to compute subtree cap
parent = {root: None}
order = []
stack = [root]
while stack:
    n = stack.pop()
    order.append(n)
    for m, r in adj[n]:
        if m == parent.get(n):
            continue
        if m in parent:
            continue
        parent[m] = n
        stack.append(m)
# check all nodes connected
print('nodes reachable', len(parent), 'adj nodes', len(adj))
# compute downstream cap per node including node's own cap
sub = {}
for n in reversed(order):
    c = cap_node.get(n, 0.0)
    for m, r in adj[n]:
        if parent.get(m) == n:
            c += sub[m]
    sub[n] = c

# Elmore delay for each node (path sum of R_edge * C_downstream(child))
delay = {}
for n in order:
    p = parent.get(n)
    if p is None:
        delay[n] = 0.0
    else:
        # find r
        r = None
        for m, rr in adj[p]:
            if m == n:
                r = rr
                break
        delay[n] = delay[p] + r * (sub[n] + cap_node.get(p, 0.0) * 0.0)
# better Elmore: each edge (p->n) charges total downstream cap sub[n]; that's standard.
# print top sinks
sinks = [(delay[n], n) for n in order if n in pins_cap] if False else [(delay[n], n) for n in order if n not in (root,)]
sinks.sort(reverse=True)
print('max elmore', sinks[:10])
print('total cap sum', sum(cap_node.values()))
