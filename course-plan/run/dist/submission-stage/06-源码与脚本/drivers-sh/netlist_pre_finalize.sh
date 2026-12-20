#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
python3 run/py/cpu_netlist_records.py --log /home/h18/sta-tmp/cpu-netlist-sim/run.log --out run/dist/cpu_netlist_pre.json --label cpu_pre_netlist --backend verilator-verilog-netlist
python3 - <<'PY'
import json, re
d = json.load(open('/mnt/c/1/course-plan/run/dist/cpu_netlist_pre.json'))
print('keys', sorted(d.keys()))
print('counts', d.get('counts'), 'sum_cycles', d.get('sum_cycles'), 'sum_instr', d.get('sum_instructions'))
print('nano_tokens', d.get('nano_tokens'), 'nano_complete', d.get('nano_complete'))
log = open('/home/h18/sta-tmp/cpu-netlist-sim/run.log').read()
print('tokens', re.findall(r'STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)', log))
print('complete', re.findall(r'STUDENT_NATIVE_CPU_COMPLETE[^\n]*', log))
# official observation sum
s = 0; n = 0
for line in open('/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl') if False else []:
    pass
PY
