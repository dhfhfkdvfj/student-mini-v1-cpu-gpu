#!/bin/bash
cd /mnt/c/1/course-plan
python3 - <<'EOF'
import json
m=json.load(open('run/dist/checklist_metrics.json'))
print('keys', list(m.keys()))
print('A2', json.dumps(m.get('A2'), ensure_ascii=False)[:800])
print('A2_calc', m.get('A2_calc'), 'coef', m.get('A2_coefficient'), 'score', m.get('A2_score'), 'raw', m.get('A2_raw_sum'))
print('A2_inputs', json.dumps(m.get('A2_inputs'), ensure_ascii=False)[:500])
print('D_cpu', json.dumps({k:v for k,v in m.get('D_cpu',{}).items() if k!='rows'}, ensure_ascii=False)[:900])
print('D_gpu', json.dumps({k:v for k,v in m.get('D_gpu',{}).items() if k!='rows'}, ensure_ascii=False)[:900])
print('D_2', json.dumps(m.get('D_2'), ensure_ascii=False)[:500])
print('D_4_cpu', json.dumps(m.get('D_4_cpu'), ensure_ascii=False)[:600])
print('D_4_gpu', json.dumps(m.get('D_4_gpu'), ensure_ascii=False)[:600])
print('A3_2_gpu_openq', json.dumps(m.get('A3_2_gpu_openq'), ensure_ascii=False)[:400])
print('A3_5_gpu_gate', json.dumps(m.get('A3_5_gpu_gate'), ensure_ascii=False)[:400])
print('D_5', json.dumps(m.get('D_5'), ensure_ascii=False)[:400])
EOF
