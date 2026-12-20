#!/usr/bin/env bash
set -u
P=/mnt/c/1/course-plan
echo "=== cpu1000_arm.py"
sed -n '1,120p' $P/run/py/cpu1000_arm.py
echo "=== cpu1000 build logs/scripts"
sed -n '1,80p' $P/run/sh/cpu1000_build.sh
echo "=== gate-rtl-w1nt inputs.json"
python3 - <<'EOF'
import json,glob
G='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini'
for d in glob.glob(G+'/gate-rtl-w1*'):
    print('===',d)
    try:
        j=json.load(open(d+'/inputs.json'))
        for k,v in j.items():
            print(' ',k,':',str(v)[:250])
    except Exception as e: print(e)
    try:
        j=json.load(open(d+'/build.json'))
        print(' build keys', list(j))
        for k,v in j.items():
            if k not in ('tests',): print('  ',k,':',str(v)[:200])
    except Exception as e: print('no build.json',e)
EOF
echo "=== gpu cpu share"
ls $G/sources/build/student-mini | head -40