#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu
for q in 0 1 2 3; do
  echo "##### q$q completion summary"
  python3 - <<EOF
import json
d=json.load(open('$C/physical/gpu/vortex_physical_top_q$q/completion.json'))
print('status',d.get('status'))
for k in ['route_metrics','report_metrics','macro_audit','macro_pdn_preflight','reason','antenna_rounds','route_drc_errors']:
    if k in d: print(k,'=',json.dumps(d[k],ensure_ascii=False)[:600])
EOF
  echo "--- logs"; ls $C/physical/gpu/vortex_physical_top_q$q/logs/ | head -30
  for f in audit.log.gz audit-pins.log.gz; do
    if [ -f $C/physical/gpu/vortex_physical_top_q$q/logs/$f ]; then echo "== $f"; zcat $C/physical/gpu/vortex_physical_top_q$q/logs/$f | tail -15; fi
  done
done
echo "##### cpu rom bank 00 completion macro audit"
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/completion.json'))
print({k: (json.dumps(d[k])[:300] if k in d else None) for k in ['status','route_metrics','report_metrics','route_drc_errors','reason']})
EOF
ls /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/logs/ | head -20