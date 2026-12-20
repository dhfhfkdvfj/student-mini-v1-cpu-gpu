S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=/mnt/c/1/course-plan
echo '=== prepare_student_mini_cpu_rom_banks.py'; sed -n '1,200p' $S/scripts/prepare_student_mini_cpu_rom_banks.py
echo '=== run_student_mini_rom_bank_physical.py head'; sed -n '1,160p' $S/scripts/run_student_mini_rom_bank_physical.py
echo '=== scripts list rom_bank'; ls $S/scripts | grep -i -E 'rom|bank' 
echo '=== local ORFS'; ls /home/h18/orfs/flow | head; ls /home/h18/orfs/flow/designs/sky130hd | head -20
echo '=== local sim design config'; ls /home/h18/orfs/flow/designs/sky130hd/sim 2>/dev/null; head -60 /home/h18/orfs/flow/designs/sky130hd/sim/config.mk 2>/dev/null
echo '=== ORFS Makefile targets'; grep -n -E '^[a-zA-Z_0-9]+:|abstract|generate_abstract' /home/h18/orfs/flow/Makefile | head -50
