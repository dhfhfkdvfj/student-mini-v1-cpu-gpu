set -e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources
GS=$B/build/student-mini/gate-rtl-w1nt/gate-src
echo "== gpu_top.v decl"
sed -n '20,140p' $GS/gpu_top.v
echo "== gpu_top.v tail"
grep -n "endmodule" $GS/gpu_top.v | tail -3
sed -n '12740,12800p' $GS/gpu_top.v
echo "== RTL project top ports"
ls $B/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/
