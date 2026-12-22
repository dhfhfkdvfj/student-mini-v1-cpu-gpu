#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'EOF'
import json
for ch in ['cpu','gpu']:
    p=f'/home/h18/course/student-mini-v1-cpu-gpu/power/{ch}/completion.json'
    d=json.load(open(p))
    print('======',ch, 'status', d.get('status'))
    for k in d.keys():
        if k=='records': continue
        v=d[k]
        s=json.dumps(v,ensure_ascii=False)
        if len(s)>1800: s=s[:1800]+'...'
        print(' ',k,'=',s)
EOF
echo "== power dir listing"
ls -la $C/power/cpu $C/power/gpu 2>/dev/null
echo "== physical logs names"
for ch in cpu gpu; do echo "## $ch/top/logs"; ls -la $C/physical/$ch/top/logs | head -60; done
echo "== grep pin baseline hints"
grep -rIl "pincmp\|pin_compat\|pin-compat\|pinmap" $C/physical $C/power 2>/dev/null | head -20
echo "== packages release verify? no"
ls $C | head -40