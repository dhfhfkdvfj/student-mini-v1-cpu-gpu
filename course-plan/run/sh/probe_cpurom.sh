#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'EOF'
import json,glob
G='/home/h18/course/student-mini-v1-cpu-gpu'
tot=0;n=0
for line in open(G+'/data/records/cpu.jsonl'):
    d=json.loads(line)
    obs=d.get('observation',{})
    tot+= int(obs.get('cycles',0) or 0); n+=1
    if n<=1: print('first record keys', list(d), list(obs))
print('cpu records',n,'sum cycles',tot)
tot=0;n=0
for line in open(G+'/data/records/gpu.jsonl'):
    d=json.loads(line)
    obs=d.get('observation',{})
    tot+= int(obs.get('cycles',0) or 0); n+=1
print('gpu records',n,'sum cycles',tot)
d=json.load(open(G+'/power/cpu/completion.json'))
print('cpu replay', {k:d.get('replay',{}).get(k) for k in ('cycles','checked_cycles','mismatched_cycles','seconds','exit_code')})
print('cpu elapsed', d.get('elapsed_seconds'))
EOF
echo "=== cpu platform script list"
ls $G/sources/scripts | grep -iE 'cpu.*(rom|platform|trace)|rom.*cpu|firmware' | head -30
echo "=== rom boundary script head"
F=$(ls $G/sources/scripts | grep -i 'cpu_rom_v2_boundary' | head -1); echo "$F"
sed -n '1,60p' "$G/sources/scripts/$F"
echo "=== top config"
grep -nE 'ROM|ROM_|VERILOG_FILES|DESIGN_NAME|CLOCK_PERIOD' $G/physical/cpu/top/config/config.mk | head -20