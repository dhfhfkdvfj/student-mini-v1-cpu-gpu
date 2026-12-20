puts "== power/activity related commands =="
foreach p [lsort [info commands]] {
    if {[string match *activ* $p] || [string match *saif* $p] || [string match *power* $p] || [string match *duty* $p]} {
        puts "CMD $p"
    }
}
puts "== args of set_power_activity =="
if {[llength [info commands set_power_activity]]} { puts [info args set_power_activity] }
puts "== sta version =="
puts [sta::sta_version]
exit
