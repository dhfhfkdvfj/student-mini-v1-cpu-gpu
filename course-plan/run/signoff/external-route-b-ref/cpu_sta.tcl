read_liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
read_liberty /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib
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
read_verilog /mnt/c/1/course-plan/run/signoff/cpu_final.v
link_design cpu_student_mini_physical_top_asic
read_sdc /mnt/c/1/course-plan/run/signoff/cpu_final.sdc
read_spef /mnt/c/1/course-plan/run/signoff/cpu_final.spef
puts "CLOCKS=[get_clocks *]"
puts "WNS_SETUP=[sta::worst_slack -max]"
puts "WNS_HOLD=[sta::worst_slack -min]"
report_checks -path_delay max -digits 4 -group_count 2
report_checks -path_delay min -digits 4 -group_count 1
