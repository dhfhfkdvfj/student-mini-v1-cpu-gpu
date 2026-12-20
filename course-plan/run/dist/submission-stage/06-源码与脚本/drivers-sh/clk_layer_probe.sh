#!/bin/bash
F=/home/h18/orfs/flow
echo "== existing routing layer / clock settings =="
grep -rn 'set_routing_layers\|CLOCK_LAYERS\|set_clock_routing_rules\|NDR' $F/designs/sky130hd/cpu_accel/config.mk $F/platforms/sky130hd/*.tcl 2>/dev/null | cut -c1-140 | head -10
echo "== hooks in cts.tcl / route.tcl =="
grep -rn 'source_step_tcl\|PRE_\|_TCL' $F/scripts/cts.tcl $F/scripts/detail_route.tcl $F/scripts/global_place.tcl 2>/dev/null | cut -c1-120 | head -12
echo "== clock net share of DRT shorts (baseline report) =="
awk '/violation type: Short/{s=1} s&&/clknet/{c++} s&&/^[^ ]/&&!/violation type/{if(NR>1)s=0} END{print "clk-related short lines:", c+0}' $F/reports/sky130hd/sim/base/5_route_drc.rpt 2>/dev/null
grep -ac 'clknet' $F/reports/sky130hd/sim/base/5_route_drc.rpt 2>/dev/null | sed 's/^/total clknet mentions: /'
grep -ac 'violation type' $F/reports/sky130hd/sim/base/5_route_drc.rpt 2>/dev/null | sed 's/^/violations listed: /'
