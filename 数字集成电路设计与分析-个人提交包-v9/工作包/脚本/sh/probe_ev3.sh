set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== search 1986b073"
grep -rl "1986b073" $C --include=*.json --include=*.jsonl --include=*.txt --include=*.log --include=*.md 2>/dev/null | head -20
echo "== sample results.json"
R=$(find $C/sources/grading/evidence/student-mini-v1/results -name results.json | head -1)
echo $R
head -c 2000 $R; echo
echo "== count result files"
find $C/sources/grading/evidence/student-mini-v1/results -name results.json | wc -l
echo "== keys from all results"
python3 - <<'EOF'
import json,glob
ks=set()
for p in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/*/results.json'):
    d=json.load(open(p))
    ks.add(tuple(sorted(d.keys())))
print(len(ks))
for k in list(ks)[:5]: print(k)
EOF
echo "== gpu physical dirs"
ls $C/physical/gpu
