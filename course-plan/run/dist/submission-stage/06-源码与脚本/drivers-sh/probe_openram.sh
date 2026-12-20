set -e
C=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== build/openram dirs"
ls -la $C/sources/build/openram/ 2>/dev/null | head
ls -la $C/sources/build/openram/vortex-banked/ 2>/dev/null | head -30
for d in $C/sources/build/openram/vortex-banked/*/; do echo "--- $d"; ls -la "$d" | head -20; done
echo "== scripts fullchip sta"
ls -l $C/sources/scripts/run_student_mini_gpu_fullchip_sta.py $C/sources/integration/student-mini/gpu_fullchip_sta.tcl 2>/dev/null || true
find $C/sources -maxdepth 4 -iname "*fullchip*" -printf "%s %p\n" 2>/dev/null | head -20
echo "== macro libs anywhere (TT_1p8V)"
find / -xdev -iname "*TT_1p8V_25C*.lib" 2>/dev/null | head -20 || true
echo "== openram python"
ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/lib/python*/site-packages/openram* 2>/dev/null || true
/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python -c "import openram; print(openram.__file__)" 2>&1 | head -3 || true
which openram 2>/dev/null || true
echo "== fullchip sta tcl if present"
cat $C/sources/integration/student-mini/gpu_fullchip_sta.tcl 2>/dev/null | head -120 || true
