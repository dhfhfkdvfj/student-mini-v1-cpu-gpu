set -e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
sed -n '210,330p' $G
echo "======== 430-540"
sed -n '430,540p' $G
