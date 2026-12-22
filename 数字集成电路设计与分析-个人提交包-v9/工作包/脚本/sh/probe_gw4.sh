#!/bin/bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
ls -la "$W" | head -30
echo "=== comb completion small fields"
python3 - "$W/completion.json" <<'PY'
import json,sys
c=json.load(open(sys.argv[1]))
for k in ('status','elapsed_seconds','started','finished','target_run_complete','baseline_count','same_rom_baseline_and_nano','reason'):
    print(k, '=', c.get(k))
print('stage_seconds', c.get('stage_seconds'))
print('run keys', list(c.keys()))
PY
echo "=== gateware console.log?"
ls -la "$W/soc/gateware/console.log" "$W/console.log" 2>/dev/null
find "$W" -maxdepth 2 -name '*.log' -printf '%p %s %TY-%Tm-%Td %TH:%TM\n' | head -20
