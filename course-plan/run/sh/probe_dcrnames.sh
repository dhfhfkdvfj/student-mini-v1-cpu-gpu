set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini/gate-rtl-w1/gate-src
for q in gpu_top gpu_q0 gpu_q1 gpu_q2 gpu_q3; do
  echo "== $q names containing dcr"
  grep -oE "[A-Za-z0-9_.\\\\$]+dcr[A-Za-z0-9_.\\\\$]*" $G/$q.v | sort -u | head -30
  echo "-- $q kmu"
  grep -oE "[A-Za-z0-9_.\\\\$]*kmu[A-Za-z0-9_.\\\\$]*" $G/$q.v | sort -u | head -10
done
echo "== q0 escaped-register sample (backslash names)"
grep -oE "\\\\[^ ]+" $G/gpu_q0.v | grep -iE "pc|dcr|kmu" | sort -u | head -20
