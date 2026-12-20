set +e
G=/home/h18/sta-tmp/gate-env
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
L=$G/gate-openq-nt-clean-run.log
echo "== log"
wc -l $L
cat -n $L | head -60
echo "== work"
ls -la $B/native-gpu-rtl/gate-openq-nt | head -20
echo "== host src files"
ls $B/native-gpu-rtl/gate-openq-nt/*.cpp $B/native-gpu-rtl/gate-openq-nt/*.h 2>/dev/null
