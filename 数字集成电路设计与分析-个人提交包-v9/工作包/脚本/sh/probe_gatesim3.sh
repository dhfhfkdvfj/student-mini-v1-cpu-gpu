#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
echo "=== gpu power tree"
ls $G/power/gpu/ | head -20
ls $G/power/gpu/p1-seed01 | head -20
echo "=== find gatesim.json"
find $G/power/gpu -name 'gatesim.json' | head -5
echo "=== cpu find"
find $G/power/cpu -name 'gatesim.json' | head -5
F=$(find $G/power/gpu -name 'gatesim.json' | head -1)
echo "F=$F"
python3 - <<EOF
import json
for f in ["$F"]:
    d=json.load(open(f))
    print({k:v for k,v in d.items() if not isinstance(v,(list,dict))})
    print("keys", list(d))
EOF
echo "=== gpu record.json"
R=$(find $G/power/gpu -name 'record.json' | head -1); echo $R; python3 -c "import json;d=json.load(open('$R'));print({k:v for k,v in d.items() if not isinstance(v,(list,dict))});print(list(d))"
echo "=== cpu replay dir"
ls $G/power/cpu/replay 2>/dev/null | head
ls $G/power/cpu/ | head