#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$S/build/student-mini/gpu-timing-boundary/13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545
echo "== work listing =="
ls -la "$W" 2>/dev/null | head -40
ls -la "$W/boundary" 2>/dev/null | head -20
echo "== build.json keys =="
python3 - "$W" <<'PY'
import json,sys,os
w=sys.argv[1]
for f in ('inputs.json','build.json','completion.json'):
    p=os.path.join(w,f)
    if not os.path.exists(p): print(f,'MISSING'); continue
    d=json.load(open(p))
    print('---',f, 'keys', sorted(d.keys())[:60])
    for k in ('status','boundary','functional','functional_work','inputs','input_directory','configuration','config','sources','derivation','bindings'):
        if k in d:
            v=d[k]
            s=str(v)
            print(' ',k,'=',s[:600])
PY
echo "== sha compare =="
sha256sum $S/scripts/student_mini_gatesim.py $S/scripts/student_mini_gate_power.py $S/tools/gatesim/gatesim.cpp $S/scripts/run_student_mini_gpu_activity_trace.py /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib /opt/or/bin/openroad 2>/dev/null
echo "== package bindings functional-related =="
python3 - <<'PY'
import json,re
base='/home/h18/course/student-mini-v1-cpu-gpu'
for f in ('power/gpu/completion.json','physical/gpu/top/inputs.json','physical/gpu/top/completion.json'):
    p=base+'/'+f
    try: t=json.dumps(json.load(open(p)))
    except Exception as e: print(f,e); continue
    print('###',f)
    for pat in ('gpu-platform-rtl','gpu-opt','functional','gpu-timing-boundary','input-images','platform-physical'):
        hits=[m.start() for m in re.finditer(pat,t)]
        print(' ',pat,len(hits))
        for i in hits[:2]:
            print('    ',t[max(0,i-140):i+120].replace('\\n',' ')[:320])
PY
