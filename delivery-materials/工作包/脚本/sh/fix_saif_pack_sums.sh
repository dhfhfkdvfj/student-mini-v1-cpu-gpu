#!/usr/bin/env bash
# 修 block-saif-20261213 的校验清单：
#  - SHA256SUMS.txt 改为只列包内文件（可 sha256sum -c 自检）
#  - 外部输入（ORFS 网表/SPEF/SDC）单列 EXTERNAL.sha256.txt
#  - /tmp 两个中间件已随会话清理，登记为不可复得并说明其内容
set -e
P=/mnt/c/1/course-plan/run/signoff/block-saif-20261213
cd "$P" || exit 1

# 1) 包内校验（排除两个清单自身）
: > SHA256SUMS.txt
for f in $(ls -1 | grep -v '^SHA256SUMS.txt$' | grep -v '^EXTERNAL.sha256.txt$' | grep -v '^README.md$'); do
  sha256sum "$f" >> SHA256SUMS.txt
done
sha256sum README.md >> SHA256SUMS.txt

# 2) 外部输入
: > EXTERNAL.sha256.txt
for f in /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.v \
         /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef \
         /home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.sdc; do
  [ -f "$f" ] && sha256sum "$f" >> EXTERNAL.sha256.txt || echo "MISSING $f" >> EXTERNAL.sha256.txt
done

echo "--- SHA256SUMS.txt ---"
wc -l SHA256SUMS.txt
sha256sum -c --quiet SHA256SUMS.txt && echo "SELF-CHECK OK"
echo "--- EXTERNAL.sha256.txt ---"
cat EXTERNAL.sha256.txt
