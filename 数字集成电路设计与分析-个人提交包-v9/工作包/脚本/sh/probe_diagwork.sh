set -e
E=/home/h18/sta-tmp/gate-env
echo "=== rtl-diag-cmd.sh"; cat $E/rtl-diag-cmd.sh
echo "=== gate-diag1-cmd.sh"; cat $E/gate-diag1-cmd.sh
echo "=== works"; ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/* | head -40
echo "=== native_nano.cu hashes"
for d in gate-first-nt gate-diag1 gate-openq-nt openq1; do
  f=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/$d/native_nano.cu
  [ -f "$f" ] && sha256sum "$f" || echo "$d missing"
done
echo "=== gate-diag1 native_nano.cu loop line"
grep -n 'step<' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-diag1/native_nano.cu | head
echo "=== openq1 native_nano.cu loop line"
grep -n 'step<' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/openq1/native_nano.cu 2>/dev/null | head
echo "=== rtl diag work head of log"; grep -m3 -n 'CHIP_MODULE\|image\|native_nano' $E/rtl-diag-run.log || true
ls -la $E/rtl-diag-run.log
