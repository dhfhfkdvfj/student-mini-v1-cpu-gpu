read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_00_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_01_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_02_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_03_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_04_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_05_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_06_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_07_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_08_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_09_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_10_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_11_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_12_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_13_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_14_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_15_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_16_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_17_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_18_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_19_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_20_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_21_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_22_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_23_typ.lib
read_liberty /home/h18/sta-macros/student_mini_cpu_rom_bank_24_typ.lib
read_liberty /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib
read_verilog /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz
link_design cpu_student_mini_physical_top_asic
read_sdc /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.sdc
read_spef /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.spef.gz
set_propagated_clock [all_clocks]
report_checks -path_delay max -group_count 3 -digits 4 > /mnt/c/1/course-plan/run/logs/sta_signoff/cpu_max.rpt
report_checks -path_delay min -group_count 3 -digits 4 > /mnt/c/1/course-plan/run/logs/sta_signoff/cpu_min.rpt
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4
report_clock_min_period
report_clock_skew
puts "REG [llength [all_registers -data_pins]]"
puts "INST [llength [get_cells *]]"
puts "CLOCKS [llength [all_clocks]]"

exit
