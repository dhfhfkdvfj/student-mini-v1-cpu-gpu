#!/usr/bin/env bash
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== tests/rtl list =="
ls -l $P/sources/tests/rtl | head -60
echo "== prepare_student_mini_cpu_top_physical.py head =="
sed -n '1,90p' $P/sources/scripts/prepare_student_mini_cpu_top_physical.py
echo "== run_student_mini_cpu_dfi_failfast.py head =="
sed -n '1,70p' $P/sources/scripts/run_student_mini_cpu_dfi_failfast.py
echo "== cpu physical completion artifacts =="
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'
d=json.load(open(p))
print('keys',list(d))
print('status',d.get('status'),'variant',d.get('variant'))
for k in ('artifacts','inputs','inputs.json'):
    pass
print('bindings n',len(d.get('bindings',[])))
for b in d.get('bindings',[])[:12]:
    print('b',b if isinstance(b,str) else (b.get('path') or b))
print('artifacts', [a if isinstance(a,str) else a.get('path') for a in d.get('artifacts',[])][:30])
EOF
