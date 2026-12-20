import json, os
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/logs/ablation_ladder.json',encoding='utf-8'))
print(json.dumps(d, ensure_ascii=False)[:2500])
print()
for f in ['p3-area.log','final_metrics_pow2.log','final_metrics.log']:
    p=R+'/logs/'+f
    if os.path.exists(p):
        print('==',f)
        print(open(p,encoding='utf-8',errors='replace').read()[:1200])
p=R+'/wp3-p3/area_p3_dma_operator_b0.log'
if os.path.exists(p):
    print('== wp3-p3 area')
    print(open(p,encoding='utf-8',errors='replace').read()[:1500])
