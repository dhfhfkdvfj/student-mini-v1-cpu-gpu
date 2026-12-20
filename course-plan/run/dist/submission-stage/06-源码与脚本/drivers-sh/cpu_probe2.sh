#!/usr/bin/env bash
S=/mnt/c/1/course-plan/run/signoff
python3 - <<'PY'
import re, collections
txt=open('/mnt/c/1/course-plan/run/signoff/cpu_final.v',errors='ignore').read()
names=re.findall(r'\\([A-Za-z0-9_\.\[\]\\]+)', txt)
pref=collections.Counter()
for n in names:
    parts=n.split('.')
    if len(parts)>1:
        pref[parts[0]]+=1
for k,v in pref.most_common(25):
    print(v,k)
PY
echo "== module defs (top of netlist) =="
grep -n "^module " "$S/cpu_final.v" | head -10
echo "== accel related hierarchy strings =="
grep -oE "accelerator_[a-z0-9_\.]+" "$S/cpu_final.v" | sed 's/\..*/.' | sort | uniq -c | sort -rn | head -15
