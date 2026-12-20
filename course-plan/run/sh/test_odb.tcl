read_db ./results/sky130hd/p3_actcache/base/5_1_grt.odb
set block [ord::get_db_block]
set hits {}
foreach net [$block getNets] {
  set n 0
  foreach it [$net getITerms] {
    if { [string equal [[$it getMTerm] getIoType] "INPUT"] } { incr n }
  }
  if { $n > 12 } { lappend hits [list [$net getName] $n] }
}
puts "over-limit nets: [llength $hits]"
foreach h $hits { puts "  [lindex $h 0] fanout [lindex $h 1]" }
if { [llength $hits] > 0 } {
  set target {}
  foreach net [$block getNets] {
    if { [string equal [$net getName] [lindex $hits 0 0]] } { set target $net; break }
  }
  set iterms [$target getITerms]
  foreach it [lrange $iterms 0 2] {
    set inst [$it getInst]
    puts "  iterm [$it getName] itype [[$it getMTerm] getName] inst [$inst getName] master [[$inst getMaster] getName]"
  }
  puts "--- dbInst_create:"
  catch { puts [help odb::dbInst_create] }
  puts "--- dbNet_create:"
  catch { puts [help odb::dbNet_create] }
}
exit
