#!/usr/bin/env python3
import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
for k in ['D_cpu','D_gpu','D_4_cpu','D_4_gpu','D_2_cpu_netlist','D_5','A3_5_cpu','A3_2_openq','self_score_v9']:
    print('====',k)
    print(json.dumps(m.get(k), ensure_ascii=False, indent=1)[:4000])
