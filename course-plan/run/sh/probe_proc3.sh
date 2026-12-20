set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/c81c7f3f6d053fbadd578d9f78f6b81630af263f100be168ea87127ffa63ce04/source/sim/rtlsim/processor.cpp
echo "== gate tick/eval (330-470)"
sed -n '330,470p' $G
echo "== diff gate vs rtl processor"
diff <(sed -n '1,9999p' $G) <(sed -n '1,9999p' $R) | head -160
