read_liberty ./objects/binary_libs/sky130hd/sky130_fd_sc_hd__tt_025C_1v80@12800135-1796646947-af22f544.blib
read_db ./results/sky130hd/p3_actcache/base/6_final.odb
read_sdc ./results/sky130hd/p3_actcache/base/6_final.sdc
read_spef ./results/sky130hd/p3_actcache/base/6_final.spef
set drv [get_pins _d9fcc17bbb700000_p_Pin]
set cell [get_cells -of_objects $drv]
puts "driver cell [get_property $cell ref_name] name [get_property $cell name]"
set n [get_nets -of_objects $drv]
puts "net [get_property $n name] clock? [get_property $n is_clock]"
foreach ld [get_pins -of_objects $n -filter "direction==input"] {
  puts "  load $ld cell [get_property [get_cells -of_objects $ld] ref_name] slew [get_property $ld slew]"
}
puts "driver slew [get_property $drv slew]"
exit
