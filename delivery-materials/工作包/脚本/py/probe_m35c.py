import json, os, hashlib
R='/mnt/c/1/course-plan/run'
v=[json.loads(l) for l in open(R+'/wp3-p3/vectors.jsonl')]
print('vectors', len(v), 'keys', list(v[0].keys()))
print('case keys', list(v[0]['case'].keys()))
print('inputs', json.dumps(v[0]['inputs'])[:500], 'len', len(json.dumps(v[0]['inputs'])))
for f in ['dist/cpu_netlist_pre.json','dist/cpu_netlist_post.json','gate-gpu-base-results.json','gate-gpu-opt-results.json']:
    d=json.load(open(R+'/'+f))
    print('==', f, 'keys', list(d.keys()))
    print('record keys', list(d['records'][0].keys()))
    print('sample seed', d['records'][0].get('seed'), 'case', str(d['records'][0].get('case'))[:100])
    print('size', os.path.getsize(R+'/'+f))
