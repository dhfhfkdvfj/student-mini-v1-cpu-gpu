import json, os
R='/mnt/c/1/course-plan/run'
for f in ['baseline-results.json','dist/cpu_netlist_pre.json','dist/gpu_netlist_pre.json','gpu-fault-base-results.json','gpu-fault-opt-results.json','logs/openq_cpu_console.json','logs/nanogpu_openq_rtl.json','logs/nanogpu_openq_gate.json','dist/d2_gpu_gate.json','dist/checklist_a1_2.json']:
    p=os.path.join(R,f)
    if not os.path.exists(p): print(f,'MISSING'); continue
    d=json.load(open(p))
    print('==',f,os.path.getsize(p), type(d).__name__, list(d)[:12] if isinstance(d,dict) else len(d))
    if isinstance(d,dict):
        for k in ['status','counts','bindings','records','cases','reason','nano_tokens','nano_complete']:
            if k in d:
                v=d[k]
                if k=='records': print(' rec0', json.dumps(v[0],ensure_ascii=False)[:600]); continue
                if k=='bindings': print(' bindings', json.dumps(v,ensure_ascii=False)[:500]); continue
                print(' ',k, json.dumps(v,ensure_ascii=False)[:300])
