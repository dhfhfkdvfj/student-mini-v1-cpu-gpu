import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
for k in ['D_cpu','D_gpu','D_4_cpu','D_4_gpu','D_5','D_2_cpu_netlist','A3_5_cpu','self_score_v9','v9_note']:
    print('====',k); print(json.dumps(m.get(k),ensure_ascii=False)[:3000])
print('keys', list(m.keys()))
d=json.load(open('/mnt/c/1/course-plan/run/report/data.json'))
print('DATA keys', list(d.keys()))
for k,v in d.items():
    print(k, str(v)[:400])
