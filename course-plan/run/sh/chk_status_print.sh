set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
F=$B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
grep -rn 'STUDENT_GPU_DEVICE_STATUS' $B/gate-rtl-w1nt/source 2>/dev/null | head
echo "== run()"
sed -n '180,235p' $F
echo "== current log"
tail -30 /home/h18/sta-tmp/gate-env/gate-openq-nt-clean-run.log
