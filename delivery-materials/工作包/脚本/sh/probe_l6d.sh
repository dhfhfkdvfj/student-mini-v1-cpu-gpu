cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc || exit 1
echo "== gateware files =="
ls gateware | head -15
echo "== wait-ish symbols in gateware =="
grep -rn 'WAIT\|wait' gateware --include=*.v 2>/dev/null | head -12
echo "== verilator tb main =="
grep -rn 'main(\|Verilated' gateware/*.cpp 2>/dev/null | head -8
ls gateware/*.cpp 2>/dev/null | head
echo "== obj_dir sim main source =="
grep -rn 'top' gateware/*.py 2>/dev/null | head -5
echo "== sim build script =="
ls /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py && grep -n 'sim\|Sim\|tb\|main' /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py | head -20
