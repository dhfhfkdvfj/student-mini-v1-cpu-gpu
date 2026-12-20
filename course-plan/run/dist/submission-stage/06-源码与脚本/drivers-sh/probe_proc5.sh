set +e
P=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
sed -n '176,270p' $P
echo ------
sed -n '271,340p' $P
