#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
echo "=== gpu power record 0 files"
ls $G/power/gpu/records/0000-* 2>/dev/null | head -20
ls $G/power/gpu/ | head
R=$(ls -d $G/power/gpu/records/*/ | head -1)
echo "R=$R"
ls "$R" | head -20
python3 - <<EOF
import json,glob,os
for f in glob.glob("$G/power/gpu/records/*/gatesim.json")[:1]:
    d=json.load(open(f))
    print(f)
    for k,v in d.items():
        if not isinstance(v,(list,dict)): print(k,"=",v)
    break
for f in glob.glob("$G/power/cpu/records/*/gatesim.json")[:1]:
    d=json.load(open(f))
    print(f)
    for k,v in d.items():
        if not isinstance(v,(list,dict)): print(k,"=",v)
    break
EOF
echo "=== gatesim files"
ls $G/sources/tools/gatesim/
echo "=== gatesim cli"
sed -n '1,60p' $G/sources/tools/gatesim/gatesim.cpp | head -80