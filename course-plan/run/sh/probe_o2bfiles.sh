set -e
P=/mnt/c/1/course-plan
echo "== cpu1000 scripts"; ls $P/run/sh | grep -i cpu1000 || true
echo "== logs cpu"; ls $P/run/logs | grep -i 'cpu' | head -40
echo "== grep cpu1000_final writer"
grep -Rln "cpu1000_final" $P/run/py $P/run/sh 2>/dev/null | head
echo "== find candidate strings in docs"
grep -Rln "candidate-results" $P/run/*.md 2>/dev/null | head -5
