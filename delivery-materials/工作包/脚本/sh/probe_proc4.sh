set +e
P=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
grep -n "void Processor::Impl::tick\|void Processor::Impl::eval\|void Processor::Impl::mem_bus_eval\|void Processor::Impl::reset\|Processor::Impl::run\|dcr_write\|dcr_read\|void Processor::Impl::start" $P
echo ---
sed -n '95,175p' $P
echo ---
sed -n '340,470p' $P
