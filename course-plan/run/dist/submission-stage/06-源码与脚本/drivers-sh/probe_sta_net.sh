#!/bin/bash
echo "== tcl procs mentioning saif =="
grep -rln 'read_saif\|report_activity_annotation' /opt/or/share /opt/ord /opt/or/lib 2>/dev/null | head -10
echo
echo "== any sta-like binaries elsewhere =="
for b in /usr/local/bin/sta /usr/bin/sta /opt/*/bin/sta /opt/*/bin/openroad; do [ -x "$b" ] && echo "EXEC $b"; done
echo
echo "== python packages with saif =="
python3 -c "import importlib.util as u; print([m for m in ['saif','vcd2saif','pyverilog'] if u.find_spec(m)])" 2>&1
echo
echo "== network? =="
timeout 8 curl -sS -o /dev/null -w "github:%{http_code}\n" https://github.com 2>&1 | tail -2
timeout 8 curl -sS -o /dev/null -w "pypi:%{http_code}\n" https://pypi.org 2>&1 | tail -2
echo
echo "== gatesim compiler help =="
cd /home/h18/course/student-mini-v1-cpu-gpu && timeout 120 python3 sources/scripts/student_mini_gatesim.py --help 2>&1 | head -30
