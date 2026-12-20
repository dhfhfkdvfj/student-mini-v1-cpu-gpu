puts "PRE_GRT_REPAIR: begin (guide 5.A step 4)"
# parasitics for repair_design from placement estimate
set_propagated_clock [all_clocks]
estimate_parasitics -placement
puts "PRE_GRT_REPAIR: estimate done, running repair_design"
repair_design -verbose
puts "PRE_GRT_REPAIR: repair_design done, legalizing"
detailed_placement
check_placement -verbose
puts "PRE_GRT_REPAIR: done"
