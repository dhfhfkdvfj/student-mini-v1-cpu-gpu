#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
python3 - <<'EOF'
import json
m=json.load(open('dist/checklist_metrics.json'))
print(list(m.keys()))
for k in ('D_cpu','D_gpu','A2_calc','A2'):
    v=m.get(k)
    if isinstance(v,dict):
        print('==',k)
        for kk,vv in list(v.items())[:30]:
            print(' ',kk,':',str(vv)[:160])
EOF
echo "== gate progress"; ls /home/h18/sta-tmp/gate-gpu-opt-1000/results | wc -l; tail -3 logs/gpu_gate_1000.log