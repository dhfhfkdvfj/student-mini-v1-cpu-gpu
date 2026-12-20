#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
for q in 0 1 2 3; do
  d="$P/gpu/vortex_physical_top_q$q"
  echo "===== $d ====="
  ls -la "$d" 2>/dev/null | head -12
  [ -f "$d/6_final.v.gz" ] && echo "v lines: $(zcat "$d/6_final.v.gz" | wc -l)"
  [ -f "$d/6_final.v.gz" ] && echo "seq cells: $(zcat "$d/6_final.v.gz" | grep -cE 'dfxtp|dfrtp|dfbbn|dlxtp|dfxbp')"
  [ -f "$d/6_final.v.gz" ] && echo "macros: $(zcat "$d/6_final.v.gz" | grep -cE '^ *vortex_sp_|^ *vortex_dp_')"
  [ -f "$d/completion.json" ] && python3 -c "import json;d=json.load(open('$d/completion.json'));print('status',d.get('status'));print('route',d.get('route_metrics'));print('report',{k:v for k,v in d.get('report_metrics',{}).items() if 'power' in k or 'area' in k or 'instance' in k})" 2>/dev/null
done
echo "===== cpu rom-bank-00 ====="
ls "$P/cpu/rom-bank-00" | head
echo "===== gpu top completion full ====="
python3 -c "import json;d=json.load(open('$P/gpu/top/completion.json'));print(sorted(d.keys()));print(json.dumps({k:v for k,v in d.items() if k not in ('bindings',)},indent=1)[:2500])"
