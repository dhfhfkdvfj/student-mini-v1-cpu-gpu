set -e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
sed -n '1,210p' $G
echo "======== 330-435"
sed -n '330,435p' $G
