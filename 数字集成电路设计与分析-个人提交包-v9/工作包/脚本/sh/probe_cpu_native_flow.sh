#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "======== combined-cpu-v2 dir listing"
find "$C/sources/build/student-mini/combined-cpu-v2" -maxdepth 4 | head -60
echo "======== cpu1000-soc gateware listing"
ls -la "$C/sources/build/student-mini/cpu1000-soc/gateware" | head -40
echo "======== cpu1000-soc gateware obj_dir"
ls -la "$C/sources/build/student-mini/cpu1000-soc/gateware/obj_dir" 2>/dev/null | head -20
echo "======== native_cpu script head"
sed -n '1,140p' "$C/sources/scripts/run_student_mini_native_cpu.py"
echo "======== combined_cpu_v2 script"
ls "$C/sources/scripts" | grep -i -E 'combined|native_cpu|cpu_v2'
echo "======== software backups"
ls -la "$C/sources/software" | grep -E 'student_mini_scalar|bak|baseline'
echo "======== Makefile flags current"
grep -n 'CFLAGS' "$C/sources/integration/litex/native_nano_bios/Makefile" | head
grep -n 'CFLAGS' "$C/sources/integration/litex/combined_mini_bios_v2/Makefile" | head
echo "======== native-image dir"
ls -la "$C/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e" 2>/dev/null | head
echo "======== CPU physical top inputs bindings summary"
python3 - "$C/physical/cpu/top/inputs.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print(list(d))
print('status',d.get('status'))
print('bindings',len(d.get('bindings',{})))
for k,v in list(d.get('bindings',{}).items())[:5]: print(k,v)
PY
