import json, os, glob
R='/mnt/c/1/course-plan/run'
for f in ['logs/cpu1000_final.json','logs/cpu1000_score.json','logs/gpu_opt_compare.json']:
    p=os.path.join(R,f)
    if not os.path.exists(p): print('missing',f); continue
    d=json.load(open(p))
    print('==',f, os.path.getsize(p), list(d.keys())[:16] if isinstance(d,dict) else type(d))
    if isinstance(d,dict):
        for k in list(d.keys())[:10]:
            v=d[k]
            print('  ',k, (str(v)[:160] if not isinstance(v,(dict,list)) else type(v).__name__+' len '+str(len(v))))
    if f.endswith('cpu1000_final.json') and isinstance(d,dict):
        arms=d.get('arms')
        if isinstance(arms,dict):
            for a,av in arms.items():
                print(' arm',a, list(av.keys()) if isinstance(av,dict) else type(av))
                if isinstance(av,dict):
                    print('   total_cycles', av.get('total_cycles'), 'per_op_exact', av.get('per_op_exact'))
print('=== glob')
for pat in ['cpu1000*','*nano12*','*opt_compare*']:
    for p in sorted(glob.glob(os.path.join(R,'logs',pat))):
        print(os.path.basename(p), os.path.getsize(p))
