#!/bin/bash
cd /home/h18/orfs/flow
cat > /tmp/cmds.tcl <<'EOF'
puts "PDN_CMDS: [lsort [info commands *pdn*]]"
puts "VOLT_CMDS: [lsort [info commands *volt*]]"
puts "ANA: [lsort [info commands analyze*]]"
exit
EOF
timeout 120 /opt/ord/bin/openroad -exit -no_init -no_splash /tmp/cmds.tcl 2>&1 | grep -E 'PDN_CMDS|VOLT_CMDS|ANA' | cut -c1-200
