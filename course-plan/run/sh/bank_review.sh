#!/usr/bin/env bash
set -u
cd /home/h18/rom-bank-opt
ls bank_*.done.json 2>/dev/null | wc -l
cat bank_02.done.json 2>/dev/null; echo
ls -la banks_net | head
ls -la abstracts | head
python3 - <<'PY'
import json, glob, os
for p in sorted(glob.glob('/home/h18/rom-bank-opt/metrics/*_6_report.json')):
    b = json.load(open(p))
    print(os.path.basename(p), 'setup', b.get('timing__setup__ws'), 'hold', b.get('timing__hold__ws'),
          'drc', b.get('detailedroute__route__drc_errors'), 'antenna', b.get('antenna__violating__nets'),
          'area', b.get('design__instance__area'))
PY
