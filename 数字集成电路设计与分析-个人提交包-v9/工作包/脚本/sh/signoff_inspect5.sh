#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu
for ch in cpu gpu; do
  echo "########## $ch 5_2_route.json"
  cat $C/physical/$ch/top/logs/5_2_route.json | head -60
  echo "########## $ch make-finish tail"
  zcat $C/physical/$ch/top/logs/make-finish.log.gz | tail -40
  echo "########## $ch audit.log"
  zcat $C/physical/$ch/top/logs/audit.log.gz | head -40
  echo "########## $ch audit-pins.log"
  zcat $C/physical/$ch/top/logs/audit-pins.log.gz | head -40
  echo "########## $ch 6_finish.rpt tail"
  zcat $C/physical/$ch/top/logs/6_finish.rpt.gz | tail -50
done
echo "########## cpu antenna5 tail"
zcat $C/physical/cpu/top/logs/antenna5.log.gz | tail -30
echo "########## gpu antenna2 tail"
zcat $C/physical/gpu/top/logs/antenna2.log.gz | tail -30
echo "########## cpu reaudit-of"
ls -la $C/physical/cpu/top/logs/reaudit-of/ | head
echo "########## power cpu record0"
python3 - <<'EOF'
import json
for ch in ['cpu','gpu']:
    d=json.load(open(f'/home/h18/course/student-mini-v1-cpu-gpu/power/{ch}/completion.json'))
    print('##',ch,'records',len(d['records']))
    r=d['records'][0]
    print(json.dumps({k:r[k] for k in r if k not in ('blocks',)},ensure_ascii=False)[:1000])
    for k in ['records']:
        pass
    print('record keys:',list(r.keys()))
    cases=sorted({(x.get('operator'),x.get('case_id')) for x in d['records']})
    print('cases:',cases)
    tot=sum(x.get('checked_output_cycles',0) for x in d['records'])
    mm=sum(x.get('output_mismatches',0) for x in d['records'])
    print('sum checked',tot,'mismatches',mm)
EOF