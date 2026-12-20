#!/usr/bin/env bash
# 一键复现入口（2026-12-08）
#
# 用法：
#   bash /mnt/c/1/course-plan/run/oneclick-repro.sh cpu-baseline   # 原始包 CPU 1000 题（~2 分钟）
#   bash /mnt/c/1/course-plan/run/oneclick-repro.sh cpu-candidate  # WP5 CPU 候选（~2 分钟，跑完自动还原源码）
#   bash /mnt/c/1/course-plan/run/oneclick-repro.sh gpu-baseline   # GPU 平台 RTLSIM 1000 题（~20 分钟，需 Vortex 环境）
#   bash /mnt/c/1/course-plan/run/oneclick-repro.sh all            # 以上全部
#
# 前置：
#   - WSL2 Ubuntu 工作副本 /home/h18/course/student-mini-v1-cpu-gpu（sources/.venv 已就绪）
#   - GPU：/mnt/d/open-soc-ai-labs-vortex 与 -tools（Verilator 5.050 / chipstar / LLVM-Vortex）
#   - 已验证的重建输入：build/student-mini/gpu-macro-boundary/*、build/student-mini/gpu/*
# 产物：
#   CPU: run/baseline-results.json、run/candidate-results.json（stdout 会打印 results.json 路径与 sha256）
#   GPU: grading/evidence/student-mini-v1/results/<identity>/results.json（assemble 打印 sha256）
set -uo pipefail

PKG=/home/h18/course/student-mini-v1-cpu-gpu
PRISTINE=/mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c
CAND=/mnt/c/1/course-plan/run/wp5-cpu/student_mini_scalar.c
OUT=/mnt/c/1/course-plan/run
LOG=$OUT/logs
VECTORS=build/student-mini/vectors/vectors.jsonl
export VORTEX_HOME=/mnt/d/open-soc-ai-labs-vortex
export TOOLDIR=/mnt/d/open-soc-ai-labs-vortex-tools
mkdir -p "$LOG"

cd "$PKG/sources" || { echo "missing work tree: $PKG"; exit 3; }

sha() { sha256sum "$1" | cut -d' ' -f1; }
latest_dir() { ls -1dt "$1"/*/ 2>/dev/null | head -1; }

cpu_pipeline() {
  local label=$1
  echo "=== [$label] clean + export inputs ==="
  rm -rf build/student-mini/input-images build/student-mini/combined-cpu-v2
  .venv/bin/python scripts/export_student_mini_input.py --vectors "$VECTORS" \
      --output build/student-mini/input-images 2>&1 | tee "$LOG/$label-export.log" | tail -2
  local img; img=$(ls -1 build/student-mini/input-images | head -1)
  echo "IMAGE_ID=$img"
  echo "=== [$label] run 1000 cases ==="
  time .venv/bin/python scripts/run_student_mini_combined_cpu_v2.py \
      --image-dir build/student-mini/native-image-local \
      --baseline-input-dir "build/student-mini/input-images/$img" >"$LOG/$label-run.log" 2>&1
  echo "RUN_EXIT=$?"
  grep -c "STUDENT_CPU" "$LOG/$label-run.log" | xargs echo "STUDENT_CPU lines:"
  local work; work=$(ls -1 build/student-mini/combined-cpu-v2 | head -1)
  echo "WORK_ID=$work"
  echo "=== [$label] assemble ==="
  .venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py --vectors "$VECTORS" \
      --work "build/student-mini/combined-cpu-v2/$work" \
      --image-dir build/student-mini/native-image-local 2>&1 | tee "$LOG/$label-assemble.log" | tail -2
  local result; result=$(grep -o '"path": "[^"]*"' "$LOG/$label-assemble.log" | tail -1 | cut -d'"' -f4)
  if [ -n "$result" ]; then
    cp -f "$result" "$OUT/$label-results.json"
    echo "RESULT=$OUT/$label-results.json sha256=$(sha "$OUT/$label-results.json")"
  fi
}

cpu_baseline() {
  echo "[cpu-baseline] restore pristine scalar ($(sha "$PRISTINE"))"
  cp -f "$PRISTINE" software/student_mini_scalar.c
  cpu_pipeline baseline
}

cpu_candidate() {
  echo "[cpu-candidate] install candidate ($(sha "$CAND"))"
  cp -f "$CAND" software/student_mini_scalar.c
  cpu_pipeline candidate
  echo "[cpu-candidate] restore pristine scalar"
  cp -f "$PRISTINE" software/student_mini_scalar.c
  echo "restored sha: $(sha software/student_mini_scalar.c)"
}

gpu_baseline() {
  local boundary functional work
  boundary=$(latest_dir build/student-mini/gpu-macro-boundary)
  functional=$(latest_dir build/student-mini/gpu)
  echo "[[gpu]] boundary=$boundary"
  echo "[[gpu]] functional=$functional"
  echo "=== [gpu] build platform RTL (10-15 min first time) ==="
  .venv/bin/python grading_tools/run_gpu_platform_rtl.py build \
      --boundary "$boundary" --functional "$functional" 2>&1 | tee "$LOG/gpu-build.log" | tail -3
  work=$(latest_dir build/student-mini/gpu-platform-rtl)
  echo "WORK=$work"
  echo "=== [gpu] run 3000 (1000 ordinals x 3 counter classes), 16 shards ==="
  for i in $(seq 0 15); do
    .venv/bin/python grading_tools/run_gpu_platform_rtl.py run --work "$work" --shard "$i" --shards 16 \
        >>"$LOG/gpu-run.log" 2>&1 &
  done
  wait
  echo "runs: $(find "$work/runs" -maxdepth 1 -type d | wc -l)"
  echo "=== [gpu] SimX functional 1000 (for assemble cross-check) ==="
  bash /mnt/c/1/course-plan/run/sh/copy_simx_libs.sh >/dev/null 2>&1 || true
  .venv/bin/python grading_tools/run_gpu_simx_functional.py --work "$work" --vectors "$VECTORS" \
      --output build/student-mini/gpu-functional/simx-functional.json --jobs 8 \
      2>&1 | tee "$LOG/gpu-simx.log" | tail -2
  echo "=== [gpu] assemble ==="
  .venv/bin/python grading_tools/run_gpu_platform_rtl.py assemble --work "$work" --vectors "$VECTORS" \
      --functional-results build/student-mini/gpu-functional/simx-functional.json \
      2>&1 | tee "$LOG/gpu-assemble.log" | tail -3
}

case "${1:-all}" in
  cpu-baseline)  cpu_baseline ;;
  cpu-candidate) cpu_candidate ;;
  gpu-baseline)  gpu_baseline ;;
  all)           cpu_baseline; cpu_candidate; gpu_baseline ;;
  *) echo "usage: $0 [cpu-baseline|cpu-candidate|gpu-baseline|all]"; exit 2 ;;
esac
