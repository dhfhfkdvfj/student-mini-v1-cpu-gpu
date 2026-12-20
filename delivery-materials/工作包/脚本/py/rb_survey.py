#!/usr/bin/env python3
"""Survey route-B relevant evidence: CPU/GPU 1000-question results, nano, arms."""
import json, os, sys, collections

RUN = '/mnt/c/1/course-plan/run'
PKG = '/mnt/c/1/student-mini-v1-cpu-gpu'

def load(p):
    try:
        with open(p) as f:
            return json.load(f)
    except Exception as e:
        print('ERR load', p, e); return None

def head(o, n=260):
    return json.dumps(o, ensure_ascii=False)[:n]

for name in ['baseline-results.json','candidate-results.json','gpu-results.json','gpu-results-r2.json']:
    d = load(os.path.join(RUN, name))
    print('='*8, name, os.path.getsize(os.path.join(RUN,name)))
    if d is None: continue
    if isinstance(d, dict):
        for k,v in d.items():
            if isinstance(v, list):
                print(' ', k, 'list', len(v), head(v[0]) if v else '')
            elif isinstance(v, dict):
                print(' ', k, 'dict keys', list(v.keys())[:14], '|', head(v)[:120])
            else:
                print(' ', k, repr(v)[:160])
    else:
        print(' list', len(d), head(d[0]))

print('='*8, 'cpu1000_final')
d = load(os.path.join(RUN,'logs','cpu1000_final.json'))
print('keys', list(d.keys()))
print('reference_cycles', d['reference_cycles'])
rr = d['reference_records']
print('ref_records =', repr(rr)[:120])
for arm, v in d['arms'].items():
    print(' arm', arm, type(v).__name__, (list(v.keys())[:10] if isinstance(v,dict) else len(v)))
    if isinstance(v, dict):
        for k2,v2 in v.items():
            if isinstance(v2, list):
                print('   ', k2, len(v2), head(v2[0],250) if v2 else '')
            elif isinstance(v2, dict):
                print('   ', k2, 'dict', list(v2.keys())[:12])
            else:
                print('   ', k2, repr(v2)[:120])
    elif isinstance(v, list):
        print('   [0]', head(v[0], 300) if v else '')

print('='*8, 'gpu_opt_compare')
d = load(os.path.join(RUN,'logs','gpu_opt_compare.json'))
if d:
    for k,v in d.items():
        if isinstance(v,list): print(' ',k,'list',len(v), head(v[0]) if v else '')
        elif isinstance(v,dict): print(' ',k,'dict',list(v.keys())[:12], head(v,150))
        else: print(' ',k,repr(v)[:160])

print('='*8, 'nano files')
for name in ['wp5-cpu-nano12.json','wp5-cpu-nano12-os.json','wp5-cpu-nano12-o2.json','wp5-cpu-nano12-o2b.json','wp5-cpu-nano12-o3.json','nano-noaccel.json']:
    p = os.path.join(RUN, name)
    if not os.path.exists(p):
        print(name, 'MISSING'); continue
    d = load(p)
    print(name, os.path.getsize(p), type(d).__name__, list(d.keys())[:10] if isinstance(d,dict) else len(d))
    if isinstance(d, dict):
        for k,v in d.items():
            if isinstance(v,list): print('  ',k,'list',len(v), head(v[0],320) if v else '')
            elif isinstance(v,dict): print('  ',k,'dict',list(v.keys())[:10])
            else: print('  ',k,repr(v)[:120])

print('='*8, 'nanogpu logs')
for name in ['nanogpu12_os.json','nanogpu12_o2b.json','nanogpu_cmp_os_o2b.json']:
    p = os.path.join(RUN,'logs',name)
    if not os.path.exists(p): print(name,'MISSING'); continue
    d = load(p)
    print(name, os.path.getsize(p), type(d).__name__, list(d.keys())[:10] if isinstance(d,dict) else len(d))
    if isinstance(d, dict):
        for k,v in d.items():
            if isinstance(v,list): print('  ',k,'list',len(v), head(v[0],360) if v else '')
            elif isinstance(v,dict): print('  ',k,'dict',list(v.keys())[:10], head(v,200))
            else: print('  ',k,repr(v)[:140])

print('='*8, 'package data')
for rel in ['data/nano/sessions.json','data/golden/vectors.jsonl','data/summary/baselines.csv','data/summary/power_per_seed.csv']:
    p = os.path.join(PKG, rel)
    print(rel, os.path.getsize(p) if os.path.exists(p) else 'MISSING')
if os.path.exists(os.path.join(PKG,'data/nano/sessions.json')):
    d = load(os.path.join(PKG,'data/nano/sessions.json'))
    print(' sessions type', type(d).__name__, list(d.keys())[:8] if isinstance(d,dict) else len(d))
    if isinstance(d, dict):
        for k,v in d.items():
            if isinstance(v,list): print('   ',k,len(v), head(v[0],300) if v else '')
            elif isinstance(v,dict): print('   ',k,'dict',list(v.keys())[:8])
            else: print('   ',k,repr(v)[:120])
