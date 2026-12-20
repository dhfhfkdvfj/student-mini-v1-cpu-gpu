#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=$S/build/student-mini
W=$G/gate-rtl-w1nt
HOST=$G/gpu-platform-rtl/00372bfe366e21855ecf50acfbc3c218676b46b648cacd20e217c95710252351/student_mini
INP=$G/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/inputs.bin
cd /home/h18/sta-tmp/gate-gpu-test
for O in 0 290; do
  sed -e "s#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/#/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/#g" \
      -e "s#\./student_mini @OPTS@#$HOST $INP $O 1#" $W/run-command.sh > cmdf$O.sh
  /usr/bin/time -f "elapsed=%e" bash -c "$(cat cmdf$O.sh)" > runf$O.log 2> runf$O.err
  echo "== ordinal $O rc=$?"
  grep -E "STUDENT_GPU ordinal|STUDENT_GPU_COMPLETE|PERF" runf$O.log | tail -3
  tail -1 runf$O.err
done
echo "== RTL opt results ordinal 0 / 290"
python3 - <<'EOF'
import json
j=json.load(open('/mnt/c/1/course-plan/run/gpu-fault-opt-results.json'))
recs = j.get('records') or j.get('cases')
print(type(recs), list(j.keys())[:20])
for r in recs[:3]:
    print({k:(str(v)[:120]) for k,v in r.items() if k in ('ordinal','case_id','seed','status','observation','comparison','cycles')})
for r in recs:
    if r.get('ordinal') in (0,290) or (isinstance(r.get('case'),dict) and r.get('ordinal') in (0,290)):
        print('WANT', str(r)[:400])
        break
EOF