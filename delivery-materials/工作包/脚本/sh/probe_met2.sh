#!/bin/bash
F=/home/h18/orfs/flow
D=$F/designs/sky130hd/cpu_accel
echo "== config.mk =="
cat $D/config.mk
echo "== design dir =="
ls -l $D
echo "== set_routing_layers in scripts =="
grep -rn "set_routing_layers" $F/scripts/*.tcl $F/util/*.tcl 2>/dev/null
echo "== design-specific script sourcing =="
grep -rn "DESIGN_DIR.*floorplan\|file exists.*floorplan\|DESIGN_NICKNAME" $F/scripts/floorplan.tcl | head -10
echo "== floorplan.tcl 100-135 =="
sed -n '100,135p' $F/scripts/floorplan.tcl
