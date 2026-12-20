#!/bin/bash
echo "== /opt/ord tree =="
ls -l /opt/ord/bin 2>/dev/null | head -20
echo
echo "== /opt/ord/bin/openroad saif cmds =="
cat > /tmp/probe_ord.tcl <<'EOF'
puts "CMDS_SAIF: [info commands *saif*]"
puts "CMDS_ACT: [info commands *activity*]"
puts "CMDS_POWER: [info commands report_power]"
if {[catch {ord::get_version} v]} { puts "VER_ERR $v" } else { puts "OR_VERSION: $v" }
exit
EOF
timeout 180 /opt/ord/bin/openroad -exit -no_init -no_splash /tmp/probe_ord.tcl 2>&1 | grep -E 'CMDS_|OR_VERSION|VER_ERR|ERROR' | head -10
echo
echo "== strings check =="
strings /opt/ord/bin/openroad 2>/dev/null | grep -E '^(read_saif|report_activity_annotation)$' | head -5
echo
echo "== which openroad used by ORFS make =="
grep -rn 'OPENROAD_EXE\|openroad' /home/h18/orfs/flow/Makefile 2>/dev/null | head -10
which openroad; openroad -version 2>&1 | head -2
