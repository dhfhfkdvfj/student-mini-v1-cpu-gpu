import json, re
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/ablation_ladder.json',encoding='utf-8'))
print(json.dumps(d, ensure_ascii=False)[:1800])
print()
for f in [R+'/wp3-p3/area_p3_dma_operator_b0.log']:
    t=open(f,errors='ignore').read()
    m=re.findall(r'Number of cells:\s+(\d+)', t)
    print(f.split('/')[-1], 'cells:', m[-5:] if m else None)
    for line in t.splitlines()[-12:]:
        print('  ', line[:150])
