import re, collections
p = '/home/h18/sta-tmp/gate-env/sky130/sky130_cells_gpu.v'
s = open(p).read()
mods = re.findall(r'^module\s+(\S+)\s*\(([^)]*)\);', s, flags=re.M)
print('modules:', len(mods))
seq = []
for name, ports in mods:
    body = s.split('module '+name+' ',1)[1].split('endmodule')[0]
    if 'always' in body:
        plist = [x.strip() for x in ports.split(',')]
        seq.append((name, plist, [l.strip() for l in body.splitlines() if 'always' in l or 'if (' in l or '<=' in l]))
print('sequential:', len(seq))
for name, plist, lines in seq[:40]:
    print('---', name, plist)
    for l in lines[:8]:
        print('   ', l)
# top-level cell-like names in netlists
import gzip
used = collections.Counter()
for f in ['gpu_top.v','gpu_q0.v']:
    try:
        t = open('/home/h18/sta-tmp/gate-env/gate-src/'+f, errors='replace').read()
    except FileNotFoundError:
        continue
    used.update(re.findall(r'^\s*(sky130_fd_sc_hd__\w+)\s', t, flags=re.M))
print('used cells top:', len(used), 'total instances', sum(used.values()))
gen = set(n for n,_ in mods)
print('missing from gen:', sorted(set(used) - gen)[:20])
print('top 10 used:', used.most_common(10))
print('seq used:', [(n, used[n]) for n in gen if any(n==x[0] for x in seq)])
