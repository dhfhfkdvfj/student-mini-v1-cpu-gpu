#!/usr/bin/env bash
set -u
W=/mnt/c/1/交付材料-v9/工作包
R=/mnt/c/1/course-plan/run
echo "=== .review_tmp"
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp 2>/dev/null
cat /mnt/c/1/student-mini-v1-cpu-gpu/.review_tmp/notes.txt 2>/dev/null
echo "=== code dir"
ls -la "$W/代码" "$W/代码/cpu" "$W/代码/gpu" "$W/代码/rtl" 2>/dev/null
echo "=== 复现说明 head"
sed -n '1,90p' "$W/文档/复现说明-第三方.md"
echo "=== 版本绑定表 head"
sed -n '1,80p' "$W/文档/版本绑定表.md"
echo "=== 贡献与引用 source"
sed -n '1,120p' "$R/贡献与引用.md"
echo "=== old baseline-results status head"
python3 - <<'PY'
import json
for f in ['baseline-results.json','candidate-results.json','baseline-results-rerun.json','wp5-cpu/results.json','cpu_netlist_pre.json','cpu_netlist_post.json','gpu-fault-base-results.json','gpu-fault-opt-results.json']:
    try:
        d=json.load(open('/mnt/c/1/course-plan/run/'+f))
        print(f, list(d.keys())[:15], 'status=',d.get('status'), 'counts=', {k:v for k,v in d.items() if k in ('counts','summary')}, 'nrec=',len(d.get('records',[])))
        if d.get('records'): print('  rec0 keys', list(d['records'][0].keys())[:20], 'status', d['records'][0].get('status'), d['records'][0].get('comparison',{}).get('status') if isinstance(d['records'][0].get('comparison'),dict) else None)
    except Exception as e: print(f, 'ERR', e)
PY
echo "=== a2 arms json"
cat "$W/结果/评分自评/checklist_a2_rtl_arms.json" 2>/dev/null | head -60
