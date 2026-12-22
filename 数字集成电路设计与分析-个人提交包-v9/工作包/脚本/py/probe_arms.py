import json
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/cpu1000_final.json'))
arms=d['arms']
for a,av in arms.items():
    print('arm',a,'keys',list(av.keys()))
    for k in ('flags','records','total_cycles','per_op_cycles','per_op_exact','per_op_ref_ratio','gain_vs_os_pct'):
        print('  ',k,'=',av.get(k))
print('ref cycles', d['reference_cycles'])
g=json.load(open(R+'/logs/gpu_opt_compare.json'))
rows=g['rows']
print('gpu rows', len(rows), 'keys', list(rows[0].keys()))
print(json.dumps(rows[0], ensure_ascii=False)[:400])
print('by_operator', json.dumps(g['by_operator'], ensure_ascii=False)[:700])
