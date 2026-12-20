#!/usr/bin/env bash
cd /home/h18/orfs/flow || exit 1
/opt/ord/bin/openroad -no_init -exit <<'EOF' 2>&1 | tail -8
read_db results/sky130hd/sim/base/1_synth.odb
set b [ord::get_db_block]
puts "insts=[llength [$b getInsts]] area=[ord::get_design_area]"
set acc 0
foreach i [$b getInsts] { if {[string match *actcache* [$i getName]]} { incr acc } }
puts "actcache_related_insts=$acc"
EOF
