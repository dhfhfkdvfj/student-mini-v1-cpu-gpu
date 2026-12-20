read_liberty ./objects/binary_libs/sky130hd/sky130_fd_sc_hd__tt_025C_1v80@12800135-1796646947-af22f544.blib
read_db ./results/sky130hd/p3_actcache/base/6_final.odb
read_spef ./results/sky130hd/p3_actcache/base/6_final.spef
read_sdc ./results/sky130hd/p3_actcache/base/6_final.sdc
source platforms/sky130hd/setRC.tcl
foreach pin {place6225/X place6422/X} {
  set p [get_pins -quiet $pin]
  if { $p == "" } { puts "no pin $pin"; continue }
  set nets [get_nets -quiet -of_objects $p]
  set fan [llength [get_fanout -from [get_pins $pin]]]
  puts "$pin -> nets=$nets fanout=$fan"
}
puts "=== help insert_buffer ==="
puts [help insert_buffer]
exit
