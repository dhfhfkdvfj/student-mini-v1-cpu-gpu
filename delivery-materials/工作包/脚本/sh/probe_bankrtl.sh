set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo '== grep bank in sources (files)'
grep -rIl --exclude-dir=build --exclude-dir=.venv 'student_mini_cpu_rom_bank' "$R" 2>/dev/null | head -20
echo '== rom v2 boundary script head'
sed -n '1,120p' $R/scripts/prepare_student_mini_cpu_rom_v2_boundary.py
echo '== rom_request_cut / rom_cut'
head -80 $R/scripts/student_mini_cpu_rom_request_cut.py
