#!/bin/bash
echo "== our sta: saif/activity commands =="
cat > /tmp/probe_saif.tcl <<'EOF'
puts "CMDS_SAIF: [info commands *saif*]"
puts "CMDS_ACT: [info commands *activity*]"
puts "CMDS_POWER: [info commands report_power]"
puts "VERSION: [sta::version]"
exit
EOF
/opt/or/bin/sta -no_init -no_splash /tmp/probe_saif.tcl 2>&1 | head -20
echo
echo "== route-b sta path exists? =="
ls -l /home/soclab/tools/openroad-90e29809/bin/sta 2>&1 | head -3
echo
echo "== sources: gatesim / gate_power =="
ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/* 2>/dev/null | head -20
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 4 -iname '*gatesim*' -o -maxdepth 4 -iname '*gate_power*' 2>/dev/null | head -20
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 4 -name 'collect_openroad_activity_power.py' 2>/dev/null | head -5
