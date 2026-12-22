S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo '=== orfs dir'; ls /home/h18/orfs/flow | head -20; ls /home/h18/orfs/flow/designs/sky130hd | head -30
echo '=== sim cfg'; ls /home/h18/orfs/flow/designs/sky130hd/sim 2>/dev/null; head -80 /home/h18/orfs/flow/designs/sky130hd/sim/config.mk 2>/dev/null
echo '=== bank pdn'; cat $S/integration/student-mini/rom_bank_pdn.tcl
echo '=== tools'; which yosys; yosys -V; ls -la /opt/or/bin/openroad /opt/ord/bin/openroad /home/h18/orfs/flow/tools 2>/dev/null | head
echo '=== env vars orfs'; grep -n -E 'OPENROAD_EXE|YOSYS_EXE|OPENROAD_' /home/h18/orfs/flow/Makefile | head -20
echo '=== sky130 platform config paths'; grep -n -E '^(export )?(LIBMETAL|LIB_FILES|LIB|TECH_LEF|SC_LEF|GDS_FILES|ADDITIONAL|PDK)' /home/h18/orfs/flow/platforms/sky130hd/config.mk | head -40
echo '=== arm job log tail'; tail -c 400 /mnt/c/1/course-plan/run/logs/cpuonly_optsrc_build.log 2>/dev/null; ls -la /mnt/c/1/course-plan/run/logs/cpuonly-optsrc.log 2>/dev/null
