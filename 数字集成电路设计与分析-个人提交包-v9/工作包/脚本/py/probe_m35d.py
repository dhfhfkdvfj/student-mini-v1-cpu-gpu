import json, os
R='/mnt/c/1/course-plan/run'
for f in ['dist/gpu_netlist_pre.json','dist/gpu_netlist_post.json','gpu-fault-base-results.json','gpu-fault-opt-results.json']:
    d=json.load(open(os.path.join(R,f)))
    print('==',f,'keys',list(d.keys()))
    r=d['records'][0]
    print(' rec keys',list(r.keys()))
    print(' has bindings', type(d.get('bindings')).__name__, list(d.get('bindings',{}).keys())[:10] if isinstance(d.get('bindings'),dict) else None)
    print(' inputs?', 'inputs' in r, 'prng?', 'prng' in r, 'seed?', 'seed' in r)
    print(' first inputs_sha', r.get('inputs_sha256') or r.get('input_sha256'))
