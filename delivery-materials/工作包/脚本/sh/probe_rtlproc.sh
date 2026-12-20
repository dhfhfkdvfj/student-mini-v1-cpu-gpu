set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "== rtlsim dir"
ls -la $R/vortex-build/sw/runtime/ | head -30
echo "== obj_dir"
ls -d $R/vortex-build/sw/runtime/librtlsim.so.obj_dir 2>/dev/null || echo NO_OBJDIR_TOP
find $R/vortex-build/sw/runtime -maxdepth 2 -name "*rtlsim*" 2>/dev/null | head -20
echo "== processor.cpp size/meta"
ls -la $R/source/sim/rtlsim/processor.cpp
echo "== tick function"
grep -n "void Processor::Impl::tick\|int Processor::Impl::dcr_write\|int Processor::Impl::dcr_read\|Processor::Impl::run\|mem_bus_eval" $R/source/sim/rtlsim/processor.cpp | head -30
awk 'NR>=1 && /void Processor::Impl::tick\(\)/{f=1} f{print NR": "$0} f && /^  }$/{c++; if(c>=1) exit}' $R/source/sim/rtlsim/processor.cpp | head -80
