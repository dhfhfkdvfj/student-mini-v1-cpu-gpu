#!/usr/bin/env python3
import json
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
m = json.load(open(RUN / 'dist/checklist_metrics.json'))
for k in ['A2_inputs', 'A2_six_groups', 'A2_calc', 'A2_coefficient', 'A2_score', 'A2',
          'D_cpu', 'D_gpu', 'D_4_cpu', 'D_4_gpu', 'A3_2_gpu_openq', 'A3_5_gpu_gate', 'D_2',
          'D_2_gpu_gate', 'D_5', 'D_2_cpu_netlist', 'A3_5_cpu', 'A3_2_openq', 'self_score_v9', 'v9_note']:
    print('==' + k)
    print(json.dumps(m.get(k), ensure_ascii=False, indent=1)[:4000])
print('== manifest keys')
for p in sorted((RUN / 'release').glob('manifest-*.json'))[-1:]:
    mf = json.load(open(p))
    print(p.name, list(mf.keys()))
    print('count', mf.get('count'), 'files type', type(mf.get('files')), 'external type', type(mf.get('external')))
    print('external sample:', json.dumps(mf.get('external'), ensure_ascii=False)[:1500])
    print('files sample:', json.dumps(mf.get('files'), ensure_ascii=False)[:800])
