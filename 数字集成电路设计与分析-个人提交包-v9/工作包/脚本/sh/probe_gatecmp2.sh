#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini
for D in gpu-opt gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f; do
  echo "=== $D"; ls -la $G/$D | head -20
  grep -n "student_mini_host\|fault" $G/$D/Makefile | head -5
done
for W in 045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650 206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e 00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351 fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db; do
  D=$G/gpu-platform-rtl/$W
  echo "=== work $W"
  python3 - <<EOF
import json
j=json.load(open('$D/inputs.json'))
print('functional='+str(j.get('functional')))
print('status='+str(j.get('status')))
EOF
  grep -o "student_mini_host[a-z_.]*inc" $D/Makefile 2>/dev/null | head -2
  ls -la $D/student_mini 2>/dev/null
done
echo "== gate-rtl-w1nt source-derivation"
python3 - <<EOF
import json
j=json.load(open('$G/gate-rtl-w1nt/source-derivation.json'))
print(list(j.keys()))
for k in ('functional','boundary','overlay','netlist','source','modules'):
    if k in j: print(k, '=', str(j[k])[:400])
EOF
echo "== test ordinals 290 and baseline host ordinal 0"
W=$G/gate-rtl-w1nt
HOSTOPT=$G/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/student_mini
INP=$G/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/inputs.bin
mkdir -p /home/h18/sta-tmp/gate-gpu-test && cd /home/h18/sta-tmp/gate-gpu-test
sed -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/#g" \
    -e "s#\./student_mini @OPTS@#$HOSTOPT $INP 290 1#" $W/run-command.sh > cmd290.sh
/usr/bin/time -f "elapsed=%e" bash -c "$(cat cmd290.sh)" > run290.log 2> run290.err
echo "rc290=$?"
grep -E "STUDENT_GPU ordinal|PERF|COMPLETE" run290.log | tail -4
tail -1 run290.err