read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_verilog /home/h18/sta-tmp/6_final.v_1193
link_design student_mini_cpu_rom_bank_00
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.sdc
puts "HELP-START"
catch {help set_power_activity} msg1
puts $msg1
puts "HELP-END"
puts "PWR-A"
catch {set_power_activity -global -activity 0.1 -duty 0.5} e1
puts "e1=$e1"
report_power
puts "PWR-B"
catch {set_power_activity -input -activity 0.1 -duty 0.5} e2
puts "e2=$e2"
report_power
exit 0
