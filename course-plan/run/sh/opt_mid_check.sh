#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
python3 run/py/cpu_netlist_records.py --log /home/h18/sta-tmp/cpu-netlist-opt/run.log --out /home/h18/sta-tmp/cpu-netlist-opt/partial.json --label cpu_post_netlist --backend verilator-verilog-netlist >/dev/null 2>&1 || echo CONV_RC=$?
python3 - <<'PY'
import json
d = json.load(open('/home/h18/sta-tmp/cpu-netlist-opt/partial.json'))
print('counts', d.get('counts'), 'sum_cycles', d.get('sum_cycles'))
recs = d.get('records', [])
bad = [(r['ordinal'], r['comparison']) for r in recs if r['comparison']['status'] != 'PASS']
print('nbad', len(bad), bad[:3])
PY
