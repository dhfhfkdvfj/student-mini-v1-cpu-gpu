S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=/mnt/c/1/course-plan
echo '=== data dir'; ls $S/../data 2>/dev/null | head; ls /home/h18/course/student-mini-v1-cpu-gpu | head -20
echo '=== l7b3_cpu1000.sh'; cat $R/run/sh/l7b3_cpu1000.sh
echo '=== l7c_o2b.sh'; cat $R/run/sh/l7c_o2b.sh
echo '=== build dirs'; ls $S/build/student-mini/ | head -40
echo '=== cpu1000 build work'; find $S/build/student-mini/cpu1000-soc -maxdepth 2 -name 'manifest.json' -o -maxdepth 1 -type d | head
echo '=== current Makefile tail'; tail -12 $S/integration/litex/native_nano_bios/Makefile
echo '=== combined v2 build sim_rom sha'; sha256sum $S/build/student-mini/combined-cpu-v2/*/soc/gateware/sim_rom.init
echo '=== current cpu1000 sim_rom sha'; sha256sum $S/build/student-mini/cpu1000-soc/gateware/sim_rom.init
echo '=== golden data find'; find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 4 -name 'cpu*.jsonl*' 2>/dev/null | head
