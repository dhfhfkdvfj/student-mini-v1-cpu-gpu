#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
echo "== zip info"
ls -l dist/submission-final.zip dist/submission-final.zip.sha256
cat dist/submission-final.zip.sha256
sha256sum -c dist/submission-final.zip.sha256
echo "== zip has v5?"
python3 - <<'EOF'
import zipfile
z=zipfile.ZipFile('dist/submission-final.zip')
names=z.namelist()
print('entries', len(names))
for n in names:
    if '清单个人-自评' in n or '阶梯任务' in n:
        print(n)
EOF
echo "== report has v5 note"
grep -c "自评（v5 终稿" report/report.html
echo "== self v5 section 4"
sed -n '/## 4/,/## 5/p' 清单个人-自评-v5.md
echo "== pdf sizes"
ls -l dist/report.pdf dist/evidence-index.pdf dist/negative-results.pdf
