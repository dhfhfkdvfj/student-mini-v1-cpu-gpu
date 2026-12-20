#!/bin/bash
python3 - <<'EOF'
import json, collections, math
R='/mnt/c/1/course-plan/run/'
def stats(name):
    d=json.load(open(R+name))
    recs=d['records']
    by=collections.defaultdict(lambda: {'cycles':0,'instrs':0,'n':0,'ops':0})
    st=collections.Counter()
    for r in recs:
        o=r['observation']; case=r['case']
        op=case.get('operator')
        b=by[op]; b['cycles']+=o.get('cycles',0); b['instrs']+=o.get('instructions',0); b['n']+=1
        st[o.get('actual_status')]+=1
    return d, by, st, sum(o['observation'].get('cycles',0) for o in recs)
for n in ('gpu-fault-base-results.json','gpu-fault-opt-results.json'):
    d,by,st,tot=stats(n)
    print('==',n,'counts',d.get('counts'),'numeric',d.get('numeric_matches'),'total_cycles',tot)
    for k in sorted(by): print('  ',k,by[k])
    print('  statuses',dict(st))
    print('  reason', str(d.get('reason'))[:200])
    print('  keys', sorted(d.keys()))
# reference
ref=json.load(open(R+'gpu-results.json'))
by=collections.defaultdict(lambda: {'cycles':0,'instrs':0,'n':0})
for r in ref['records']:
    o=r['observation']; op=r['case'].get('operator'); b=by[op]; b['cycles']+=o.get('cycles',0); b['instrs']+=o.get('instructions',0); b['n']+=1
print('== ref gpu-results.json')
for k in sorted(by): print('  ',k,by[k])
print(' ref total cycles', sum(r['observation'].get('cycles',0) for r in ref['records']))
EOF
