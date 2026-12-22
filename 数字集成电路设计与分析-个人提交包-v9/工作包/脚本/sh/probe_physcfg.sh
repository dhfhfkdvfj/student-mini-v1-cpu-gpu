R=/home/h18/course/student-mini-v1-cpu-gpu
echo '== physical cpu top config files'; find $R/physical/cpu/top -maxdepth 2 -type f | head -40
echo '== config dir'; ls -la $R/physical/cpu/top/config 2>/dev/null; for f in $R/physical/cpu/top/config/*; do echo "--- $f"; head -60 "$f"; done
echo '== rom-bank-00 files'; find $R/physical/cpu/rom-bank-00 -maxdepth 2 -type f | head -30
echo '== sim_rom.init sizes in build'
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -name sim_rom.init -printf '%s %p\n' 2>/dev/null | sort -n | tail -20
echo '== rom_words in build jsons'
grep -r '"rom_words"' /home/h18/course/student-mini-v1-cpu-gpu/sources/build --include=completion.json -h 2>/dev/null | head
echo '== top inputs.json'; head -c 1200 $R/physical/cpu/top/inputs.json 2>/dev/null; echo
echo '== run script'; sed -n '1,120p' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/run_student_mini_platform_physical.py
