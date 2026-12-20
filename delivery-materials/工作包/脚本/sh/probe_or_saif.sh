#!/bin/bash
echo "== openroad saif commands =="
cat > /tmp/probe_or_saif.tcl <<'EOF'
puts "CMDS_SAIF: [info commands *saif*]"
puts "CMDS_ACT: [info commands *activity*]"
puts "CMDS_POWER: [info commands report_power]"
puts "OR_VERSION: [ord::get_version]"
exit
EOF
timeout 120 /opt/or/bin/openroad -exit -no_init -no_splash /tmp/probe_or_saif.tcl 2>&1 | grep -E 'CMDS_|OR_VERSION|ERROR' | head -10
echo
echo "== /opt/or layout =="
ls /opt/or 2>&1 | head
ls /opt/or/src 2>&1 | head -20
echo
echo "== any other sta/openroad binaries =="
ls -l /opt/or/bin 2>/dev/null | head -10
for d in /opt/ord /opt/openroad /home/h18/orfs/tools /home/h18/tools; do [ -e "$d" ] && echo "EXISTS $d" && ls "$d" | head -5; done
echo
echo "== OpenSTA source present? =="
find /opt /home/h18/orfs -maxdepth 4 -type d -name 'OpenSTA' 2>/dev/null | head -5
find / -maxdepth 6 -type d -name 'OpenSTA' 2>/dev/null | head -5
echo
echo "== g++ and make =="
which g++ make cmake 2>&1
echo
echo "== gatesim build engine refs =="
grep -n 'COMPILER\|gatesim' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/student_mini_gate_power.py | head -20
