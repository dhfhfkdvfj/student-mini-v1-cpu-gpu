#!/usr/bin/env python3
import json, os
RUN='/mnt/c/1/course-plan/run'
def info(name, rel):
    fp=os.path.join(RUN, rel) if not rel.startswith('/') else rel
    try:
        d=json.load(open(fp))
    except Exception as e:
        print('ERR', name, fp, e); return
    print('==', name, rel, 'size', os.path.getsize(fp))
    if isinstance(d, dict):
        print(' keys:', list(d.keys())[:30])
        for k in ['status','counts','numeric_matches','bindings','schema_version','reason','total','sum_cycles','passes']:
            if k in d:
                v=d[k]
                if isinstance(v, (dict,list)):
                    s=str(v)[:300]
                else:
                    s=str(v)[:300]
                print(' ',k,'=',s)
        recs=d.get('records')
        if isinstance(recs, list) and recs:
            print(' rec keys:', list(recs[0].keys())[:25])
            print(' rec0:', str(recs[0])[:400])
        elif isinstance(recs, dict):
            print(' rec dict keys', list(recs.keys())[:10])
        if 'cases' in d:
            c=d['cases']
            print(' cases type', type(c).__name__, len(c) if hasattr(c,'__len__') else '', str(c)[:200])
    else:
        print(type(d), str(d)[:200])

for name, rel in [
 ('baseline', 'baseline-results.json'),
 ('candidate', 'candidate-results.json'),
 ('cpu_pre', 'dist/cpu_netlist_pre.json'),
 ('cpu_post', 'dist/cpu_netlist_post.json'),
 ('gpu_pre', 'dist/gpu_netlist_pre.json'),
 ('gpu_post', 'dist/gpu_netlist_post.json'),
 ('gpu_fault_base', 'gpu-fault-base-results.json'),
 ('gpu_fault_opt', 'gpu-fault-opt-results.json'),
 ('cpu1000final', 'wp5-cpu-platform-1000.json'),
 ('cpu1000final2', 'dist/cpu1000_final.json'),
]:
    info(name, rel)
