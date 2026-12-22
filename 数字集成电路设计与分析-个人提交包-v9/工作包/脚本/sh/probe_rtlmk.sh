set +e
C=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
R=$(find $C/gpu-platform-rtl -maxdepth 1 -mindepth 1 -type d | head -1)
echo "R=$R"
M=$R/vortex-build/sim/rtlsim/Makefile
echo "== RTL Makefile lines after include of common.mk overrides"
sed -n '225,245p' $M
echo "== diff gate vs rtl makefile"
G=$C/gate-rtl-w1nt/source/sim/rtlsim/Makefile
diff $M $G | head -80
echo "== RTL sim dir"
ls -la $R/vortex-build/sim/rtlsim | head -30
echo "== RTL config header vs gate"
ls $R/vortex-build/config/ 2>/dev/null | head
