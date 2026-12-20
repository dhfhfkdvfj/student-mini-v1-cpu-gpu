#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
DL=/mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu
echo "== pristine Makefile"
cat "$DL/sources/integration/litex/native_nano_bios/Makefile"
echo "== cpu1000_final.json"
cat /mnt/c/1/course-plan/run/logs/cpu1000_final.json
echo "== physical cpu top inputs.json"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/'
c=json.load(open(p+'completion.json'))
print('keys', list(c.keys()))
for k in ('status','platform','variant','reaudit_of','parent','parent_mapping','bindings','artifacts','clock_period_ns','reason','physical_evidence_complete'):
    if k in c:
        v=c[k]
        if isinstance(v,dict):
            print(k, 'dict', len(v), list(v.items())[:8])
        else:
            print(k, str(v)[:400])
i=json.load(open(p+'inputs.json'))
print('inputs keys', list(i.keys()))
print(json.dumps(i, indent=1)[:2500])
PY
echo "== physical gpu top completion brief"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/'
c=json.load(open(p+'completion.json'))
print('keys', list(c.keys()))
for k in ('status','platform','variant','bindings','artifacts','reason','physical_evidence_complete'):
    if k in c:
        v=c[k]; print(k, (json.dumps(v)[:600] if isinstance(v,(dict,list)) else v))
PY
echo "== cpu activity trace script head"
sed -n '1,70p' "$PKG/sources/scripts/run_student_mini_cpu_activity_trace.py"
echo "== port trace script head"
sed -n '1,60p' "$PKG/sources/scripts/student_mini_cpu_port_trace.py"
echo "== trace script args"
grep -n -E 'add_argument|def main' "$PKG/sources/scripts/run_student_mini_cpu_activity_trace.py" "$PKG/sources/scripts/student_mini_cpu_port_trace.py" | head -30
echo "== physical cpu top logs dir"
ls "$PKG/physical/cpu/top/logs" | head
echo "== completion reaudit brief"
python3 - <<'PY'
import json
for chip in ('cpu','gpu'):
    p=f'/home/h18/course/student-mini-v1-cpu-gpu/physical/{chip}/top/completion.json'
    c=json.load(open(p))
    for k in c:
        if k not in ('bindings','artifacts','macro_audit','macro_pdn_preflight','antenna_rounds','route_metrics','report_metrics'):
            v=c[k]
            if isinstance(v,(str,int,float,bool)) or v is None:
                print(chip,k,'=',str(v)[:200])
PY
