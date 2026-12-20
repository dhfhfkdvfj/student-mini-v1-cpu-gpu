#!/usr/bin/env bash
set -u
FLOW=/home/h18/orfs/flow
BASE=$FLOW/results/sky130hd/p3_actcache/base
cat > /tmp/area.tcl <<'EOT'
read_db results/sky130hd/p3_actcache/base/6_final.odb
report_design_area
report_cell_usage
EOT
cd "$FLOW"
/opt/ord/bin/openroad -no_init -exit /tmp/area.tcl 2>&1 | grep -v -e '^\[INFO' -e '^OpenROAD' | head -40
