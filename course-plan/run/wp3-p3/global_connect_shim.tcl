# Shim for OpenROAD 2.3.1.  The platform file adds global connections at
# source time; the newer flow then calls a `global_connect` command that this
# build does not provide.  Sourcing already applied the connections, so make
# the command a no-op.
source /home/h18/orfs/flow/platforms/sky130hd/global_connect.tcl

proc global_connect {} {
  puts "global_connect shim: power/ground connections were added by add_global_connection"
}

# report_units_metric is a newer helper used by floorplan.tcl; this build
# prints units with `report_units` instead.
if {[llength [info commands report_units_metric]] == 0} {
  proc report_units_metric {} {}
}
if {[llength [info commands write_macro_placement]] == 0} {
  proc write_macro_placement {args} {}
}
