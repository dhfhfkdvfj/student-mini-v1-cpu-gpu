#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
for d in cpu/top gpu/top; do
  echo "===== $d completion ====="
  python3 - "$P/$d/completion.json" <<'EOF'
import json,sys
d=json.load(open(sys.argv[1]))
for k,v in d.items():
    s=str(v)
    print(f"{k}: {s[:200]}")
EOF
done
echo "===== cpu sdc ====="
head -30 "$P/cpu/top/6_final.sdc"
echo "===== gpu sdc ====="
head -30 "$P/gpu/top/6_final.sdc"
echo "===== cpu inputs.json ====="
head -c 1500 "$P/cpu/top/inputs.json"; echo
echo "===== gpu inputs.json ====="
head -c 1500 "$P/gpu/top/inputs.json"; echo
