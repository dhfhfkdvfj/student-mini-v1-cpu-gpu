W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
grep -rn "inject_dma_error\|0xE0000000\|E0000000\|3800000\|fault" $W/source --include=*.cu --include=*.cpp --include=*.c --include=*.h --include=*.hpp --include=*.sv --include=*.xml --include=*.py 2>/dev/null | grep -v "physical-project.v" | head -40
echo ===
grep -rn "inject\|fault\|E000" $W/student_mini.cu | head -20
echo === where encode
grep -n "inject_dma_error\|protocol\|fault" /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/export_student_mini_input.py | head -30
echo === kernel src list
ls $W/source/tests/hip 2>/dev/null | head
ls $W/source/build 2>/dev/null | head
grep -rn "inject" $W/source/tests/hip/* 2>/dev/null | head -10
