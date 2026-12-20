#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$S/build/student-mini/gate-rtl-w1nt
echo "== find student_mini/executables"
find $W -maxdepth 4 -type f -name 'student_mini*' -printf '%p %s\n' 2>/dev/null | head -20
echo "== top-level files"
ls -la $W | sed -n '1,60p'
echo "== root run-command.sh"
sed -n '1,12p' $W/run-command.sh
echo "== inputs (functional etc)"
python3 - <<EOF
import json
j=json.load(open('$W/inputs.json'))
print({k:(str(v)[:200]) for k,v in j.items() if k not in ('inputs','records','cases','files','bindings')})
print('keys:', list(j.keys())[:30])
for k in ('functional','boundary','classes','input_directory','source','work'):
    print(k, '=', str(j.get(k))[:300])
EOF
echo "== run_student_mini_gpu_platform_rtl run_one lines"
grep -n "def run\b\|status_processor\|run-command\|@OPTS@\|student_mini\|checked_build\|transcript\|runs/" $S/scripts/run_student_mini_gpu_platform_rtl.py | head -60