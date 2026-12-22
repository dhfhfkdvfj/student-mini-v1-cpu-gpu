set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== 045ca files"
find $C/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650 -maxdepth 2 | head -40
echo "== 045ca completion/inputs lineage"
for f in $C/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/completion.json $C/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/inputs.json; do
  if [ -f "$f" ]; then echo "-- $f"; python3 - "$f" <<'EOF'
import json,sys
d=json.load(open(sys.argv[1]))
print(list(d.keys()))
for k in ('status','variant','reason','bindings','lineage','source','project','boundary'):
    if k in d:
        print(k,'=',str(d[k])[:1200])
EOF
  fi
done
echo "== grep gpu-platform-rtl in scripts"
grep -rln "gpu-platform-rtl" $C/sources/scripts $C/sources/integration $C/scripts 2>/dev/null | head
echo "== scripts with gpu platform"
ls $C/sources/scripts | grep -i gpu | head -50
echo "== 045ca project vs e2d3 project normalized compare"
P45=$(find $C/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650 -name physical-project.v | head -1)
echo "P45=$P45"
wc -c "$P45" $C/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v
python3 - "$P45" $C/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v <<'EOF'
import sys,re,hashlib
p45=open(sys.argv[1],encoding='utf-8',errors='replace').read()
e2=open(sys.argv[2],encoding='utf-8',errors='replace').read()
print('mods45',len(re.findall(r'^module\s+(\S+)',p45,re.M)))
print('modsE2',len(re.findall(r'^module\s+(\S+)',e2,re.M)))
a=p45.replace('mini_physical_','')
# compare line sets ignoring blank
la=[l.strip() for l in a.splitlines() if l.strip()]
lb=[l.strip() for l in e2.splitlines() if l.strip()]
print('lines45norm',len(la),'linesE2',len(lb))
print('same_multiset', sorted(la)==sorted(lb))
# first diff
n=min(len(la),len(lb))
for i in range(n):
    if la[i]!=lb[i]:
        print('firstdiff line',i+1);print('45:',la[i][:160]);print('e2:',lb[i][:160]);break
else:
    print('prefix equal; length diff',len(la)-len(lb))
EOF
