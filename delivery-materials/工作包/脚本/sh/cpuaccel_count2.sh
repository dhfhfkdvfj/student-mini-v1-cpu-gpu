#!/usr/bin/env bash
cd /home/h18/orfs/flow || exit 1
/opt/ord/bin/openroad -no_init -exit <<'EOF' 2>&1 | grep -E 'insts|acc'
read_db results/sky130hd/sim/base/1_synth.odb
set b [ord::get_db_block]
set insts [$b getInsts]
puts "insts=[llength $insts]"
set acc 0
foreach i $insts { if {[string match *actcache* [$i getName]]} { incr acc } }
puts "acc=$acc"
EOF
