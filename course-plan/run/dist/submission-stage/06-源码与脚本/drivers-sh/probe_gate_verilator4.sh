#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
printf '== work Makefile\n'
cat "$W/Makefile"
printf '\n== work source/sim/rtlsim listing\n'
ls -l "$W/source/sim/rtlsim" | head -40
printf '\n== physical-top.sv head\n'
sed -n '1,40p' "$W/source/sim/rtlsim/physical-top.sv"
printf '\n== sim/rtlsim Makefile tail\n'
sed -n '195,260p' "$W/vortex-build/sim/rtlsim/Makefile"
printf '\n== sizes\n'
du -sh "$W" "$W/source" "$W/vortex-build" "$W/vortex-build/sim" "$W/vortex-build/sw" "$W/vortex-build/sw/runtime/librtlsim.so.obj_dir" 2>/dev/null
df -h /home /mnt/c | head -5
printf '\n== build.json top keys\n'
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/build.json'
d=json.load(open(p))
print(sorted(d.keys())[:40])
for k in ('status','source','steps','artifacts','bindings'):
    v=d.get(k)
    if isinstance(v,dict): print(k, sorted(v.keys())[:20])
    elif isinstance(v,list): print(k, len(v), v[:3])
    else: print(k, v)
PY
