#!/bin/bash
W=/mnt/c/1/交付材料-v9/工作包
echo "=== workpackage top"
find "$W" -maxdepth 2 -mindepth 1 -printf '%y %p\n' | sort | head -120
echo "=== result dirs files"
for d in "$W"/结果/*; do echo "--- $d"; ls "$d" | head -40; done
echo "=== docs"
ls "$W"/文档
echo "=== logs top"
ls "$W"/日志 | head -80
echo "=== code"
find "$W"/代码 -type f -printf '%P %s\n'
echo "=== rep doc refs in report"
grep -o 'run/[A-Za-z0-9_./-]*' /mnt/c/1/course-plan/run/report/report.html | sort -u | head -80
echo "=== metrics D fields"
python3 - <<'PY'
import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
for k in ['D_cpu','D_gpu','D_1','D_2','D_4_cpu','D_4_gpu','D_5','D_2_cpu_netlist','D_2_gpu_gate','A3_2_openq','A3_5_cpu','self_score_v9']:
    if k in m: print('###',k); print(json.dumps(m[k],ensure_ascii=False,indent=1)[:2500])
print('keys', [k for k in m.keys()])
PY
