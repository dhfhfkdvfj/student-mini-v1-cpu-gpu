#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
python3 run/py/cpu_netlist_records.py --log /home/h18/sta-tmp/cpu-netlist-sim/run.log --out /home/h18/sta-tmp/cpu-netlist-sim/partial.json --label cpu_pre_netlist --backend vexriscv-routed-netlist >/dev/null 2>&1 || echo CONV_RC=$?
python3 - <<'PY'
import json
d = json.load(open('/home/h18/sta-tmp/cpu-netlist-sim/partial.json'))
print('records', len(d.get('records', [])), 'counts', d.get('counts'), 'sum_cycles', d.get('sum_cycles'), 'nano', d.get('nano_tokens'))
recs = d.get('records', [])
bad = [r['ordinal'] for r in recs if r['comparison']['status'] != 'PASS']
print('bad', bad[:10], 'n_bad', len(bad))
PY
