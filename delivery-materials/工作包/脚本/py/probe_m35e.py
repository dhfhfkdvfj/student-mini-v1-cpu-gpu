import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
for k in ['D_4_cpu','D_4_gpu','D_2_cpu_netlist','A3_5_cpu','D_cpu','D_gpu','D_5_detail']:
    print('==',k)
    print(json.dumps(d.get(k),ensure_ascii=False,indent=1)[:3500])
print('top keys', list(d.keys()))
