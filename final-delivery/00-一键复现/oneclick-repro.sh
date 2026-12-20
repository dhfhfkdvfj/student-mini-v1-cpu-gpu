#!/usr/bin/env bash
# 一键复现入口 v10（2026-12-21 终审；工作包自包含）
# 用法：bash 一键复现/oneclick-repro.sh <mode>
#   quick              交付包完整性 + 清单 v9 断言（<10 s，无需工具链，工作包内可直接运行） ← 评审首选
#   report             重建 report.html / report.pdf（用本仓库 run/ 工具）
#   cpu-baseline       route A CPU 基线 1000 题（原始包，~2 分钟）
#   cpu-candidate      route A CPU 候选（WP5 o2b，~2 分钟，跑完还原源码）
#   cpu-post-rtl       v9 CPU「优化后 RTL」臂：rne_shift 源码 + -Os（~3 分钟）
#   cpu-netlist-pre    v9 CPU 优化前布线后网表 1000 题（Verilator 联仿，~3 h）
#   cpu-netlist-post   v9 CPU 优化后布线后网表 1000 题（25 bank 重综合产物，~2.5 h）
#   gpu-baseline       route A GPU 平台 RTLSIM 1000 题（~20 分钟，需 Vortex 环境）
#   gpu-gate-opt       v9 GPU 优化后布线后网表 1000 题（gate-rtl-w1nt，6 并发 ~4-5 h）
#   gpu-gate-base      v9 GPU 优化前布线后网表 1000 题（同上）
#   metrics            重算清单指标（checklist_metrics.py + _v9.py + doc_v9.py）
#   signoff            重跑整芯片签核 G1–G14 门表（build_signoff.py）与 OpenRAM STA
#   all                cpu-baseline cpu-candidate gpu-baseline
# 布局：若脚本位于 v9 工作包的「一键复现/」下，ROOT=工作包根、DELIVERY=工作包根（quick 完全自包含）；
#       若位于源码仓库的 run/ 下或旧最终交付的 00-一键复现/ 下，沿用旧布局。
# 前置环境：WSL2 Ubuntu；课程工作副本 /home/h18/course/student-mini-v1-cpu-gpu；
#   GPU 需 /mnt/d/open-soc-ai-labs-vortex 与 -tools；大型复现还需 /home/h18/orfs、/home/h18/rom-bank-opt、
#   /home/h18/sta-tmp（均由 脚本/sh/* 在本机生成，不随交付包分发，见 工作包/文档/复现说明-第三方.md §4）。
set -uo pipefail
MODE="${1:-quick}"
SELFDIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && /bin/pwd)"
if [ -d "$SELFDIR/../脚本/py" ] && { [ -d "$SELFDIR/../结果/评分自评" ] || [ -d "$SELFDIR/../结果" ]; }; then
  ROOT="$(cd "$SELFDIR/.." && /bin/pwd)"
  DELIVERY="$ROOT"
elif [ -d "$SELFDIR/../../run/py" ]; then
  ROOT="$(cd "$SELFDIR/../.." && /bin/pwd)"
  if [ -d "$SELFDIR/../01-报告与评分" ]; then DELIVERY="$(cd "$SELFDIR/.." && /bin/pwd)"; else DELIVERY="$ROOT/最终交付"; fi
else
  ROOT=/mnt/c/1/course-plan; DELIVERY="$ROOT/最终交付"
fi
PKG=/home/h18/course/student-mini-v1-cpu-gpu
PRISTINE="$ROOT/../student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c"
[ -f "$PRISTINE" ] || PRISTINE="/mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c"
CAND="$ROOT/run/wp5-cpu/student_mini_scalar.c"
OUT="$ROOT/run"; LOG="$OUT/logs"; RUN="$ROOT/run"
if [ "$MODE" != "quick" ] && [ -d "$OUT" ]; then mkdir -p "$LOG"; fi
export VORTEX_HOME=/mnt/d/open-soc-ai-labs-vortex TOOLDIR=/mnt/d/open-soc-ai-labs-vortex-tools
sha() { sha256sum "$1" | cut -d' ' -f1; }

quick() {
  set -e
  echo "== [quick] 交付包校验（ROOT=$ROOT）"
  local c shaf="" mj="" rp=""
  for c in "$DELIVERY/SHA256SUMS.txt" "$DELIVERY/../SHA256SUMS.txt" "$DELIVERY/01-报告与评分/SHA256SUMS.txt"; do
    if [ -f "$c" ]; then shaf="$c"; break; fi
  done
  if [ -n "$shaf" ]; then (cd "$(dirname "$shaf")" && sha256sum -c --quiet "$(basename "$shaf")") && echo "DELIVERY_SHA_OK ($(wc -l < "$shaf") entries)"; else echo "DELIVERY_SHA_SKIPPED (no SHA256SUMS.txt)"; fi
  for c in "$DELIVERY/结果/评分自评/checklist_metrics.json" "$DELIVERY/01-报告与评分/checklist_metrics.json" "$ROOT/结果/评分自评/checklist_metrics.json" "$ROOT/run/dist/checklist_metrics.json"; do
    if [ -f "$c" ]; then mj="$c"; break; fi
  done
  if [ -z "$mj" ]; then echo "MISSING checklist_metrics.json" >&2; exit 1; fi
  echo "METRICS=$mj"
  python3 - "$mj" <<'PY'
import json,sys
m=json.load(open(sys.argv[1]))
assert m['A2_coefficient']==1.0 and m['A2_score']==16.0, ('A2',m.get('A2_score'))
assert m['A3_5_cpu']['token_equal_rtl_netlist'] is True
assert m['D_2_cpu_netlist']['pass_condition'] is True
assert m['A3_2_openq']['tokens_equal_cpu_gpu'] is True
assert m['self_score_v9']['total']==100.0
print('CHECKLIST_V9_OK: A2=16.0 coef=1.0 A3.5=1 D.2cpu=True A3.2_openq_tokens_equal=True total=100.0')
PY
  for c in "$DELIVERY/结果/评分自评/report.html" "$DELIVERY/结果/交付件/report.html" "$DELIVERY/01-报告与评分/report.html" "$ROOT/report/report.html"; do
    if [ -f "$c" ]; then rp="$c"; break; fi
  done
  if [ -n "$rp" ]; then grep -q '100.0' "$rp" && echo "REPORT_V9_OK"; fi
  exit 0
}

cpu_pipeline() {
  local label=$1
  echo "=== [$label] clean + export inputs ==="
  cd "$PKG/sources" || exit 3
  rm -rf build/student-mini/input-images build/student-mini/combined-cpu-v2
  .venv/bin/python scripts/export_student_mini_input.py --vectors build/student-mini/vectors/vectors.jsonl \
      --output build/student-mini/input-images 2>&1 | tee "$LOG/$label-export.log" | tail -2
  local img; img=$(ls -1 build/student-mini/input-images | head -1)
  echo "=== [$label] run 1000 cases ==="
  time .venv/bin/python scripts/run_student_mini_combined_cpu_v2.py \
      --image-dir build/student-mini/native-image-local \
      --baseline-input-dir "build/student-mini/input-images/$img" >"$LOG/$label-run.log" 2>&1
  grep -c "STUDENT_CPU" "$LOG/$label-run.log" | xargs echo "STUDENT_CPU lines:"
  local work; work=$(ls -1 build/student-mini/combined-cpu-v2 | head -1)
  .venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py --vectors build/student-mini/vectors/vectors.jsonl \
      --work "build/student-mini/combined-cpu-v2/$work" --image-dir build/student-mini/native-image-local \
      2>&1 | tee "$LOG/$label-assemble.log" | tail -2
}

metrics() {
  python3 "$RUN/py/checklist_metrics.py"
  python3 "$RUN/py/checklist_metrics_v9.py"
  python3 "$RUN/py/doc_openq.py"
  python3 "$RUN/py/doc_v9.py"
  python3 "$RUN/py/build_signoff.py"
  python3 "$RUN/py/build_report.py"
}

case "$MODE" in
  quick) quick ;;
  report) (cd "$ROOT/run" && python3 py/build_report.py && bash sh/render_pdf_chip.sh) ;;
  metrics) metrics ;;
  signoff) (cd "$ROOT/run" && python3 py/build_signoff.py && bash sh/sta_power_recheck.sh) ;;
  cpu-baseline)
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c"
    cpu_pipeline baseline ;;
  cpu-candidate)
    cp -f "$CAND" "$PKG/sources/software/student_mini_scalar.c"
    cpu_pipeline candidate
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c" ;;
  cpu-post-rtl) bash "$RUN/sh/cpu_opt_src_arm.sh" ;;
  cpu-netlist-pre)
    bash "$RUN/sh/cpu_netsim_build.sh" && bash "$RUN/sh/cpu_netsim_run.sh"
    python3 "$RUN/py/cpu_netlist_records.py" --log /home/h18/sta-tmp/cpu-netlist-sim/run.log \
        --out "$RUN/dist/cpu_netlist_pre.json" --label cpu_pre_netlist --backend verilator-verilog-netlist ;;
  cpu-netlist-post)
    bash "$RUN/sh/cpu_optnet_build.sh" && bash "$RUN/sh/cpu_optnet_run.sh"
    python3 "$RUN/py/cpu_netlist_records.py" --log /home/h18/sta-tmp/cpu-netlist-opt/run.log \
        --out "$RUN/dist/cpu_netlist_post.json" --label cpu_post_netlist --backend verilator-verilog-netlist ;;
  gpu-baseline) bash "$RUN/sh/gpu_full_run.sh" ;;
  gpu-gate-opt)
    python3 "$RUN/py/gpu_gate_run.py" --workers 6
    python3 "$RUN/py/gpu_gate_records.py" --gate /home/h18/sta-tmp/gate-gpu-opt-1000/gate-results.json \
        --rtl "$RUN/gpu-fault-opt-results.json" --out "$RUN/gate-gpu-opt-results.json" ;;
  gpu-gate-base)
    python3 "$RUN/py/gpu_gate_run_base.py" --workers 6
    python3 "$RUN/py/gpu_gate_records.py" --gate /home/h18/sta-tmp/gate-gpu-base-1000/gate-results.json \
        --rtl "$RUN/gpu-fault-base-results.json" --out "$RUN/gate-gpu-base-results.json" ;;
  all)
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c"; cpu_pipeline baseline
    cp -f "$CAND" "$PKG/sources/software/student_mini_scalar.c"; cpu_pipeline candidate
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c"
    bash "$RUN/sh/gpu_full_run.sh" ;;
  *) echo "usage: $0 [quick|report|metrics|signoff|cpu-baseline|cpu-candidate|cpu-post-rtl|cpu-netlist-pre|cpu-netlist-post|gpu-baseline|gpu-gate-opt|gpu-gate-base|all]"; exit 2 ;;
esac
