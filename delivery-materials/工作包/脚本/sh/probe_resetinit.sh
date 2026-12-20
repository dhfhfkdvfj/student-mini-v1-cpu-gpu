set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== ctor reset lines gate"
grep -n "randReset\|randSeed\|VERILATOR_RESET" $B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp | head
echo "== ctor reset lines rtl (c81c)"
grep -n "randReset\|randSeed\|VERILATOR_RESET" $B/gpu-platform-rtl/c81c7f3f6d053fbadd578d9f78f6b81630af263f100be168ea87127ffa63ce04/source/sim/rtlsim/processor.cpp | head
echo "== reset() gate"
sed -n '/void Processor::Impl::reset()/,/^}/p' $B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp | head -30
echo "== reset() rtl"
sed -n '/void Processor::Impl::reset()/,/^}/p' $B/gpu-platform-rtl/c81c7f3f6d053fbadd578d9f78f6b81630af263f100be168ea87127ffa63ce04/source/sim/rtlsim/processor.cpp | head -30
echo "== VERILATOR_RESET_VALUE defs"
grep -rn "VERILATOR_RESET_VALUE" $B/gate-rtl-w1nt/source/sim/rtlsim/Makefile $B/gate-rtl-w1nt/source/tests/common.mk $B/gate-rtl-w1nt/source/tests/hip/common.mk 2>/dev/null | head
echo "== x-initial flags in makefiles"
grep -n "x-initial\|x-assign\|rand" $B/gate-rtl-w1nt/source/sim/rtlsim/Makefile | head
echo "== rtl wrapper instance name"
grep -n "reset\|clk_i\|rst_n" $B/gpu-timing-boundary/13ab94a264ee072d8176ff1f10159f64d1ac7be5af3081c64dec6113cb8a4545/boundary/vortex_physical_top.sv | head -20
