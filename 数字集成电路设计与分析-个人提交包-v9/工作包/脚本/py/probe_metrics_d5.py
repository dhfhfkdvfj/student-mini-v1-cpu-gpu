#!/usr/bin/env python3
import json, os
RUN='/mnt/c/1/course-plan/run'
m=json.load(open(RUN+'/dist/checklist_metrics.json'))
print('top keys:', list(m.keys()))
for k in ['D_cpu','D_gpu','D_2_cpu_netlist','D_2_gpu_gate','D_5','D_4_cpu','D_4_gpu','D_1','D_3']:
    if k in m:
        print('==',k)
        print(json.dumps(m[k], ensure_ascii=False)[:1200])
