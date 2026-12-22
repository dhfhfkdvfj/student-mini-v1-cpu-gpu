#!/usr/bin/env python3
import json
cm = json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
print('KEYS', list(cm.keys()))
for k in ('A2','A2_inputs','A3_5_cpu','A3_2_openq','D_2_cpu_netlist','self_score_v9','self_score'):
    if k in cm:
        v = cm[k]
        print('==', k, json.dumps(v, ensure_ascii=False)[:1500])
