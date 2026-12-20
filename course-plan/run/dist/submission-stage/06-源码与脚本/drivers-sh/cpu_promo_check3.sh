#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
grep -c "riscv.*gcc\|riscv64-unknown-elf-gcc" "$D/build.log" || true
grep -m3 "bios" "$D/build.log" | head -3
ls "$D/soc/software/bios" | head
python3 - <<PY
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/0a73552a6c67dd003a87d805d847fc7ccbe6b64fd9590cdeb8c06adc60dee5db/results.json'
d=json.load(open(p))
recs=d['records'] if isinstance(d,dict) else d
per={}
for r in recs:
    obs=r.get('observation',r)
    op=r.get('case',{}).get('operator') or obs.get('operator')
    per.setdefault(op,0)
    per[op]+=obs['cycles']
print(per, 'total', sum(per.values()))
PY
