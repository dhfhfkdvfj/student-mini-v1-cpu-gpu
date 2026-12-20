set -e
C=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== works"
ls $C/sources/build/student-mini
echo "== timing boundary tree"
find $C/sources/build/student-mini/gpu-timing-boundary -maxdepth 4 | head -40
echo "== sha project-banked"
find $C/sources/build/student-mini/gpu-timing-boundary -name 'project-banked.v' -exec sha256sum {} \;
echo "== gpu-fault anywhere in official package"
find $C -maxdepth 8 -name '*c6f5e417*' 2>/dev/null | head
grep -rl 'c6f5e417' $C/sources 2>/dev/null | head -10
echo "== grading evidence root"
ls $C/sources/grading 2>/dev/null | head
ls $C/sources/grading/evidence 2>/dev/null | head
echo "== gpu-fault script head"
sed -n '1,80p' $C/sources/scripts/prepare_student_mini_gpu_fault.py 2>/dev/null || true
echo "== refs to gpu-fault in scripts"
grep -ln 'gpu-fault' $C/sources/scripts/*.py 2>/dev/null | head
