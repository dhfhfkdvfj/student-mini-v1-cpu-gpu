#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import gzip,re,os
C='/home/h18/course/student-mini-v1-cpu-gpu'
p=f'{C}/physical/cpu/rom-bank-00/6_final.v.gz'
lines=gzip.open(p,'rt').read().splitlines()
print('lines',len(lines))
for l in lines[:30]: print(l[:150])
print('--- rom-ish lines')
n=0
for l in lines:
    if 'rom' in l.lower() or "1'h" in l:
        print(l[:200]); n+=1
        if n>15: break
PY
