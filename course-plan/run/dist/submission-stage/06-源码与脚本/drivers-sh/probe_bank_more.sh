#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu
B=$P/physical/cpu/rom-bank-00
echo "== bank cells sample =="
zcat $B/6_final.v.gz | grep -n 'sky130' | head -5
zcat $B/6_final.v.gz | wc -l
zcat $B/6_final.v.gz | tail -25 | cut -c1-160
echo "== bank lef =="
zcat $B/abstract/student_mini_cpu_rom_bank_00.lef.gz | sed -n '1,120p'
echo "== bank lib head+tail =="
zcat $B/abstract/student_mini_cpu_rom_bank_00_typ.lib.gz | grep -n -E 'cell \(|pin \(|direction|area' | head -40
echo "== bank logs list =="
ls $B/logs | head
echo "== bank completion =="
python3 -c "import json;d=json.load(open('$B/completion.json'));print({k:d[k] for k in d if k not in ('bindings','artifacts')})" 2>&1 | cut -c1-2000
echo "== report search rne =="
grep -n 'rne_shift\|1\.1358\|1\.135\|candidate' /mnt/c/1/course-plan/run/report/report.html | head -20
echo "== chk_d/ablation "==
grep -n 'candidate\|rne' /mnt/c/1/course-plan/run/py/chk_d.py 2>/dev/null | head
echo "== wp5-cpu logs =="
ls -la /mnt/c/1/course-plan/run/wp5-cpu/*.log | head
grep -n 'STUDENT_CPU ordinal=0 ' /mnt/c/1/course-plan/run/wp5-cpu/*.log | head -3
echo "== cpu1000 result arms =="
python3 - <<'EOF'
import json
for f in ['/mnt/c/1/course-plan/run/dist/checklist_metrics.json']:
    d=json.load(open(f))
    import pprint; pprint.pprint(d.get('D_cpu'))
EOF
