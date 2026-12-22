W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
grep -n "fault\|Fault\|err\b\|error\|unmapped\|inject" $W/source/sim/rtlsim/processor.cpp | head -60
echo === shim
grep -n "fault\|error\|mem_rsp" $W/source/sim/rtlsim/rtlsim_shim.sv | head -40
echo === makefile fault
grep -n "fault\|FAULT" $W/source/sim/rtlsim/Makefile | head -20
echo === inputs
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/inputs.json'
d=json.load(open(p))
def show(x,depth=0):
    if isinstance(x,dict):
        for k,v in list(x.items())[:20]:
            if isinstance(v,(dict,list)) and depth<2:
                print(' '*depth,k); show(v,depth+1)
            else:
                print(' '*depth,k,':',str(v)[:120])
    elif isinstance(x,list):
        for v in x[:3]: print(' '*depth,str(v)[:200])
show(d)
PY
