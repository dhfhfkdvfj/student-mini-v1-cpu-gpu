#!/bin/bash
D=/mnt/c/1/course-plan/最终交付
R=/mnt/c/1/course-plan/run
echo "== delivery tree"
cd "$D" && find . -maxdepth 2 -type f | sort | sed 's/^/  /'
echo "== sha verify"
sha256sum -c --quiet SHA256SUMS.txt && echo SHA_OK
echo "== report checks"
for s in "1000/1000" "1.2373" "187,088,542" "134,027,053" "187,088,542" "970/1000" "1.2244"; do
  printf "%s: %s\n" "$s" "$(grep -o "$s" $R/report/report.html | wc -l)"
done
echo "== v7 in zip"
unzip -l $R/dist/submission-final.zip | grep -c "清单个人-自评-v7.md"
unzip -l $R/dist/submission-final.zip | grep -c "gpu-fault-opt-results.json"
echo "== evidence packs"
python3 - <<'EOF'
import re,io
h=open('/mnt/c/1/course-plan/run/dist/evidence-index.html',encoding='utf-8').read()
m=re.search(r'(\d+)\s*包[^0-9]*(\d+)\s*文件', h)
print(m.group(0) if m else 'no pack count text')
print('len', len(h))
EOF
