#!/bin/bash
set -u
python3 - <<'PY'
import gzip,re,json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/6_final.def.gz'
txt=gzip.open(p,'rt',errors='replace').read()
i=txt.find('PINS ')
seg=txt[i:i+6000]
print(seg[:2500])
# count lines for a few pins
m=re.search(r'PINS\s+(\d+)',txt); print('PINS hdr',m.group(1) if m else None)
cp=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/q0_LL/chip_pins.json'))
names=[e['port'] for e in cp]
print('chip_pins',len(names),names[:5],names[-5:])
for nm in ['busy_o','clk_i','host_cmd_ready_o','vdd','vss','VDD','VSS']:
    j=txt.find('- '+nm+' ')
    print(nm, j, repr(txt[j:j+160]) if j>=0 else 'not found')
PY
