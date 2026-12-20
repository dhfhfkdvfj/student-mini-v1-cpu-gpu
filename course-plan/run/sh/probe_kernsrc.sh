W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
wc -l $W/student_mini.cu
sed -n 300,380p $W/student_mini.cu
echo === grep header
grep -n "header\|words\[\|inject\|protocol\|dma\|page" $W/student_mini.cu | head -40
