#!/bin/bash
cd /mnt/c/1/course-plan/run
python3 - <<'EOF'
import json
m = json.load(open('dist/checklist_metrics.json'))
print('A2', m['A2_score'], 'coef', m['A2_coefficient'], 'A35cpu', m['A3_5_cpu']['score'],
      'D2cpu', m['D_2_cpu_netlist']['pass_condition'], 'score', m['self_score_v9'])
EOF
ls -l report/report.html dist/report.pdf dist/evidence-index.html 清单个人-自评-v9.md CPU布线后网表1000题与A3.5-CPU复现.md
grep -c '清单个人-自评-v9' report/report.html
grep -o '100.0 / 100' report/report.html | head -2
ls signoff/cpu-netlist-1000-20261220 signoff/gpu-netlist-20261220
ls -l ../最终交付 | head
tail -3 logs/finalize_v20.log
