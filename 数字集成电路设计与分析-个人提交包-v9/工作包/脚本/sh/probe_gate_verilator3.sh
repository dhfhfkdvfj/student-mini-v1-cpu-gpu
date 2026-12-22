#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
printf '== gpu physical top files\n'
ls -l "$C/physical/gpu/top/" | head -30
printf '\n== gpu top 6_final.v.gz head\n'
zcat "$C/physical/gpu/top/6_final.v.gz" | sed -n '1,80p'
printf '\n== top module line\n'
zcat "$C/physical/gpu/top/6_final.v.gz" | grep -n '^module ' | head -5
printf '\n== q0 module lines\n'
zcat "$C/physical/gpu/vortex_physical_top_q0/6_final.v.gz" | grep -n '^module ' | head -5
zcat "$C/physical/gpu/vortex_physical_top_q0/6_final.v.gz" | sed -n '1,25p'
printf '\n== q0 macro instance types\n'
zcat "$C/physical/gpu/vortex_physical_top_q0/6_final.v.gz" | grep -oE 'vortex_(sp|dp)_[0-9a-z_]+' | sort | uniq -c
printf '\n== top netlist instance types (sample)\n'
zcat "$C/physical/gpu/top/6_final.v.gz" | grep -E '^[[:space:]]*[A-Za-z_][A-Za-z0-9_]*[[:space:]]' | awk '{print $1}' | sort | uniq -c | sort -rn | head -15
printf '\n== gpu top completion artifacts\n'
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/completion.json'
d=json.load(open(p))
print(sorted(d.keys()))
for k in ('status','variant','reason','clock_period_ns','physical_evidence_complete'):
    print(k, d.get(k))
print('artifacts', {k:v for k,v in list(d.get('artifacts',{}).items())[:20]})
print('netlist', d.get('artifacts',{}).get('6_final.v'))
PY
