#!/bin/bash
# GPU D.3 ablation: build+run all five single-group-revert variants (seed=1 subset, class 0).
set -u
cd /mnt/c/1/course-plan/run
LOG=logs/gpu_abl_all.out
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
for v in g1 g2 g3 g4 g5; do
  echo "== variant $v start $(date -Is) =="
  python3 py/gpu_abl.py drive --variant "$v" --shards 8
  rc=$?
  echo "== variant $v rc=$rc $(date -Is) =="
done
echo "== all done $(date -Is) =="
