set report_default_significant_digits 4
set num_threads 4
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_00.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_01.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_02.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_03.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_04.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_05.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_06.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_07.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_08.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_09.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_10.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_11.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_12.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_13.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_14.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_15.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_16.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_17.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_18.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_19.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_20.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_21.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_22.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_23.lib
read_liberty /home/h18/rom-bank-opt/abstracts/student_mini_cpu_rom_bank_24.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/vortex_sp_32x1024_w4_real_tt.lib
read_verilog /home/h18/sta-tmp/6_final.v_34
link_design cpu_student_mini_physical_top_asic
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.sdc
read_spef /home/h18/sta-tmp/6_final.spef_9400
set_propagated_clock [all_clocks]
puts "MEASURE wns_setup [sta::worst_slack -max]"
puts "MEASURE tns_setup [sta::total_negative_slack -max]"
puts "MEASURE wns_hold [sta::worst_slack -min]"
puts "MEASURE tns_hold [sta::total_negative_slack -min]"
puts "MEASURE clocks [llength [all_clocks]]"
puts "MEASURE registers [llength [all_registers -data_pins]]"
puts "MEASURE instances [llength [get_cells *]]"
report_checks -path_delay max -slack_max 0 -group_count 5 -format summary
report_checks -path_delay min -slack_max 0 -group_count 5 -format summary
