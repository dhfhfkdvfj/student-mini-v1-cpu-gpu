#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'PY'
import json, math, re

def load(p): return json.load(open(p))

def getrecs(d):
    r=d.get('records', d)
    if isinstance(r, dict): r=list(r.values())
    out={}
    for x in r:
        o=x.get('ordinal')
        if o is None: o=x.get('case',{}).get('ordinal')
        out[o]=x
    return out

def cyc(x):
    o=x.get('observation',{})
    return o.get('cycles') if o.get('cycles') is not None else x.get('cycles')

def stat_pairs(a, b, name):
    ra, rb = getrecs(a), getrecs(b)
    ords=sorted(set(ra)&set(rb))
    ratios=[]; slower=[]
    for o in ords:
        ca,cb=cyc(ra[o]),cyc(rb[o])
        if ca and cb:
            ratios.append(ca/cb)
            if ca<cb: slower.append((round((cb/ca-1)*100,3),o,ca,cb))
    if ratios:
        print('###',name,'n',len(ratios),'geo',round(math.exp(sum(math.log(x) for x in ratios)/len(ratios)),6),'slower',len(slower),'worst',sorted(slower,reverse=True)[:5])
        for op in ('p1','p2','p3'):
            sub=[]
            for o in ords:
                c=ra[o].get('case',{}); 
                if c.get('operator')==op:
                    ca,cb=cyc(ra[o]),cyc(rb[o])
                    if ca and cb: sub.append(ca/cb)
            if sub: print('  ',op,len(sub),'geo',round(math.exp(sum(math.log(y) for y in sub)/len(sub)),5),'slower',sum(1 for y in sub if y<1),'worst_pct',round((1-min(sub))*100,3) if min(sub)<1 else 0)

pre=load('dist/cpu_netlist_pre.json'); post=load('dist/cpu_netlist_post.json')
print('CPU pre sample', json.dumps(pre['records'][0],ensure_ascii=False)[:900])
stat_pairs(pre, post, 'CPU netlist pre vs post')

def parse_log(p):
    d={}
    for line in open(p,errors='ignore'):
        m=re.match(r'STUDENT_CPU ordinal=(\d+) status=(-?\d+) cycles=0:(\d+) instructions=0:(\d+)',line)
        if m: d[int(m.group(1))]={'cycles':int(m.group(3)),'instr':int(m.group(4))}
    return d
for a,b,n in [('logs/cpuonly-os.log','logs/cpuonly-opt-src.log','CPU RTL os vs opt-src'),('logs/cpuonly-os.log','logs/cpuonly-o2.log','CPU RTL os vs o2'),('logs/cpuonly-os.log','logs/cpuonly-o2b.log','CPU RTL os vs o2b')]:
    ra,rb=parse_log(a),parse_log(b)
    ratios=[ra[o]['cycles']/rb[o]['cycles'] for o in ra if o in rb]
    slower=[(round((rb[o]['cycles']/ra[o]['cycles']-1)*100,3),o,ra[o]['cycles'],rb[o]['cycles']) for o in ra if o in rb and ra[o]['cycles']<rb[o]['cycles']]
    print('###',n,'n',len(ratios),'geo',round(math.exp(sum(math.log(x) for x in ratios)/len(ratios)),5),'slower',len(slower),'worst',sorted(slower,reverse=True)[:3])

for p in ['gate-gpu-base-results.json','gate-gpu-opt-results.json','dist/gpu_netlist_pre.json','dist/gpu_netlist_post.json']:
    d=load(p)
    print('### file',p,'keys',list(d.keys())[:25])
    r=d.get('records')
    print(' recs',len(r) if hasattr(r,'__len__') else None)
    if r:
        x=r[0] if isinstance(r,list) else list(r.values())[0]
        print(' sample', json.dumps(x,ensure_ascii=False)[:800])

# gate base vs opt
stat_pairs(load('gate-gpu-base-results.json'), load('gate-gpu-opt-results.json'), 'GPU gate base vs opt')
stat_pairs(load('gpu-fault-base-results.json'), load('gpu-fault-opt-results.json'), 'GPU RTL base vs opt')

# nano sessions
for f in ['logs/nano12_arm_os.json','logs/nano12_arm_o2b.json','logs/nanogpu12_os.json','logs/nanogpu12_o2b.json']:
    try:
        d=load(f); print('###',f, list(d.keys())[:15])
        rows=d.get('rows') or d.get('results') or d.get('records')
        if rows: print(' rows',len(rows),'sample',json.dumps(rows[0],ensure_ascii=False)[:500])
    except Exception as e: print(f,e)
PY
