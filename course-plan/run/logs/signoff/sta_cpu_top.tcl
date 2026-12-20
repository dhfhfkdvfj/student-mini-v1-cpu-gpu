set report_default_significant_digits 4
set num_threads 4
read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_00_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_01_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_02_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_03_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_04_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_05_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_06_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_07_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_08_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_09_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_10_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_11_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_12_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_13_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_14_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_15_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_16_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_17_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_18_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_19_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_20_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_21_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_22_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_23_typ.lib
read_liberty /mnt/c/1/course-plan/run/wp6/libs/student_mini_cpu_rom_bank_24_typ.lib
read_liberty /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib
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
set_power_activity -global -activity 0.1 -duty 0.5
report_power
report_checks -path_delay max -slack_max 0 -group_count 5 -format summary
report_checks -path_delay min -slack_max 0 -group_count 5 -format summary
