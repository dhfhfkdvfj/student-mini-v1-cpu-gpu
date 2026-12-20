#!/usr/bin/env bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
echo "== inputs.json"; head -c 2000 $W/inputs.json; echo
echo "== build.json keys"; python3 -c "import json;d=json.load(open('$W/build.json'));print(list(d.keys()));print({k:(v if not isinstance(v,(dict,list)) else str(v)[:300]) for k,v in d.items()})"
echo "== gate-src heads"
head -5 $W/gate-src/gpu_q0.v
grep -c "sky130" $W/gate-src/gpu_q0.v
echo "== physical q0 head"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q0/6_final.v.gz | head -5
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q0/6_final.v.gz | wc -c
wc -c $W/gate-src/gpu_q0.v