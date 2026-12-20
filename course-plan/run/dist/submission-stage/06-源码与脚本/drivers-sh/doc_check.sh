#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
for f in run/README.md run/进度看板.md run/执行报告.md run/SOC项目方向执行台账.md run/版本绑定表.md; do
  echo "== $f"
  wc -c -l "$f"
done
echo "=== report sections ==="
grep -c '^### 4' run/执行报告.md
grep -n '^### 4a[g-h]' run/执行报告.md
echo "=== ledger sections ==="
grep -n '^## 7\.2[0-9]' run/SOC项目方向执行台账.md
