set +e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim
echo "== shim 60-110"
sed -n '60,110p' $W/rtlsim_shim.sv
echo "== shim ports"
sed -n '1,60p' $W/rtlsim_shim.sv
echo "== processor dcr_write / reset / run"
grep -n "dcr_write\|dcr_read\|::reset\|void Processor::run\|start" $W/processor.cpp | head -40
sed -n '270,330p' $W/processor.cpp
