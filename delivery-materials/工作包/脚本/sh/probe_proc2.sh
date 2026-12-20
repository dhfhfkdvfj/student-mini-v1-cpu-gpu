set +e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim
echo "== eval/sim area"
sed -n '80,160p' $W/processor.cpp
echo "== run start + dcr"
sed -n '160,270p' $W/processor.cpp
echo "== tail (run/threads?)"
sed -n '520,560p' $W/processor.cpp
