import json
R='/mnt/c/1/course-plan/run/'
m=json.load(open(R+'dist/checklist_metrics.json'))
for k in ['D_cpu','D_gpu','D_4_cpu','D_4_gpu','D_2_gpu_gate','A3_5_gpu_gate']:
    print('==',k); print(json.dumps(m.get(k), ensure_ascii=False)[:1200])
d=json.load(open(R+'report/data.json'))
print('== report data keys', list(d.keys()))
for k in ['power','traffic','physical','gate']:
    print('==',k, json.dumps(d.get(k), ensure_ascii=False)[:800])
print('== score rows?')
