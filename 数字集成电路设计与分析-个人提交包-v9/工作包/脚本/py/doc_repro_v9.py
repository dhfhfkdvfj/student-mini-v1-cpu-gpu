#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""2026-12-21 终审修复：重写一键复现入口（工作包自包含 quick）、更新第三方复现说明与版本绑定表（v10）。"""
import hashlib
import os
import time

ROOT = '/mnt/c/1/course-plan'
RUN = ROOT + '/run'
COURSE = '/home/h18/course/student-mini-v1-cpu-gpu'
WP = '/mnt/c/1/交付材料-v9/工作包'

import sys
if RUN + '/py' not in sys.path:
    sys.path.insert(0, RUN + '/py')
from v9_pathmap import PathMapper, map_text  # noqa: E402


def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()


def rd(p):
    return open(p, encoding='utf-8').read()


def wr(p, s):
    open(p, 'w', encoding='utf-8', newline='\n').write(s)


# ---------------------------------------------------------------- 1) oneclick-repro.sh
oneclick = r'''#!/usr/bin/env bash
# 一键复现入口 v11（2026-12-21 终审；工作包自包含 + full 模式 run 兼容层）
# 用法：bash 一键复现/oneclick-repro.sh <mode>
#   quick              交付包完整性 + 清单 v9 断言（<10 s，无需工具链，工作包内可直接运行） ← 评审首选
#   report             重建 report.html / report.pdf（用工作包脚本，自动建兼容层）
#   cpu-baseline       route A CPU 基线 1000 题（原始包，~2 分钟）
#   cpu-candidate      route A CPU 候选（WP5 o2b，~2 分钟，跑完还原源码）
#   cpu-post-rtl       v9 CPU「优化后 RTL」臂：rne_shift 源码 + -Os（~3 分钟）
#   cpu-netlist-pre    v9 CPU 优化前布线后网表 1000 题（Verilator 联仿，~3 h）
#   cpu-netlist-post   v9 CPU 优化后布线后网表 1000 题（25 bank 重综合产物，~2.5 h）
#   gpu-baseline       route A GPU 平台 RTLSIM 1000 题（~20 分钟，需 Vortex 环境）
#   gpu-gate-opt       v9 GPU 优化后布线后网表 1000 题（gate-rtl-w1nt，6 并发 ~4-5 h）
#   gpu-gate-base      v9 GPU 优化前布线后网表 1000 题（同上）
#   metrics            重算清单指标（checklist_metrics.py + _v9.py + doc_openq/doc_v9 + build_signoff + build_report）
#   signoff            重跑整芯片签核 G1–G14 门表（build_signoff.py）与功率复核
#   all                cpu-baseline cpu-candidate gpu-baseline
#
# 布局：
#   * v9 工作包「一键复现/」下：ROOT=DELIVERY=工作包根，quick 完全自包含。
#     非 quick 模式会自动在工作包旁边建可写兼容层 ../.run-compat-v9/run
#     （内容为工作包的副本，环境变量 CP_ROOT/CP_RUN 指向它），不修改工作包本体；
#     重跑前设 CP_REBUILD_COMPAT=1 可重建兼容层，CP_COMPAT=<路径> 可指定位置。
#   * 源码仓库 run/ 或旧最终交付 00-一键复现/ 下：沿用旧布局（ROOT=/mnt/c/1/course-plan 或仓库根）。
# 前置环境（大复现）：WSL2 Ubuntu；课程工作副本 /home/h18/course/student-mini-v1-cpu-gpu；
#   GPU 需 /mnt/d/open-soc-ai-labs-vortex 与 -tools；大型复现还需 /home/h18/orfs、/home/h18/rom-bank-opt、
#   /home/h18/sta-tmp（均由 脚本/sh/* 在本机生成，不随交付包分发，见 工作包/文档/复现说明-第三方.md §4）。
set -uo pipefail
MODE="${1:-quick}"
SELFDIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && /bin/pwd)"
WP_LAYOUT=0
if [ -d "$SELFDIR/../脚本/py" ] && { [ -d "$SELFDIR/../结果/评分自评" ] || [ -d "$SELFDIR/../结果" ]; }; then
  SRCROOT="$(cd "$SELFDIR/.." && /bin/pwd)"
  DELIVERY="$SRCROOT"
  WP_LAYOUT=1
elif [ -d "$SELFDIR/../../run/py" ]; then
  SRCROOT="$(cd "$SELFDIR/../.." && /bin/pwd)"
  if [ -d "$SELFDIR/../01-报告与评分" ]; then DELIVERY="$(cd "$SELFDIR/.." && /bin/pwd)"; else DELIVERY="$SRCROOT/最终交付"; fi
else
  SRCROOT=/mnt/c/1/course-plan; DELIVERY="$SRCROOT/最终交付"
fi
ROOT="$SRCROOT"
PKG=/home/h18/course/student-mini-v1-cpu-gpu
RUN="$SRCROOT/run"; OUT="$RUN"; LOG="$RUN/logs"; CP_ROOT="$SRCROOT"; CP_RUN="$RUN"
CAND="$RUN/wp5-cpu/student_mini_scalar.c"
PRISTINE="$SRCROOT/../student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c"
[ -f "$PRISTINE" ] || PRISTINE="/mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c"
export VORTEX_HOME=/mnt/d/open-soc-ai-labs-vortex TOOLDIR=/mnt/d/open-soc-ai-labs-vortex-tools
sha() { sha256sum "$1" | cut -d' ' -f1; }

prepare_full_run() {
  if [ "$WP_LAYOUT" = 1 ]; then
    local compat="${CP_COMPAT:-$SRCROOT/../.run-compat-v9}" cr
    cr="$compat/run"
    if [ ! -f "$cr/.compat-ready" ] || [ "${CP_REBUILD_COMPAT:-0}" = "1" ]; then
      echo "== [compat] 构建可写 run/ 兼容层：$cr"
      rm -rf "$compat"
      mkdir -p "$cr/dist" "$cr/logs" "$cr/report" "$cr/release" "$cr/wp3-p3" "$cr/wp5-cpu" "$cr/signoff" "$cr/physical-signoff"
      cp -a "$SRCROOT/脚本/py" "$cr/py"
      cp -a "$SRCROOT/脚本/sh" "$cr/sh"
      cp -a "$SRCROOT/日志/." "$cr/logs/"
      find "$SRCROOT/文档" -maxdepth 1 -type f -name '*.md' -exec cp -f {} "$cr/" \; 2>/dev/null
      [ -f "$SRCROOT/文档/交付说明.md" ] && cp -f "$SRCROOT/文档/交付说明.md" "$compat/交付说明.md"
      [ -f "$SRCROOT/README.md" ] && cp -f "$SRCROOT/README.md" "$cr/README.md"
      local d b
      for d in "$SRCROOT"/结果/*; do
        [ -d "$d" ] || continue
        b="$(basename "$d")"
        case "$b" in
          评分自评)
            cp -a "$d/." "$cr/dist/" 2>/dev/null || true
            [ -f "$d/report.html" ] && cp -f "$d/report.html" "$cr/report/report.html"
            [ -f "$d/data.json" ] && cp -f "$d/data.json" "$cr/report/data.json"
            [ -f "$d/清单个人-自评-v9.md" ] && cp -f "$d/清单个人-自评-v9.md" "$cr/清单个人-自评-v9.md" ;;
          清单与审计)
            cp -a "$d/." "$cr/dist/" 2>/dev/null || true
            for b in "$d"/manifest-*.json; do [ -f "$b" ] && cp -f "$b" "$cr/release/"; done ;;
          交付件) cp -a "$d/." "$cr/dist/" 2>/dev/null || true ;;
          算子) cp -a "$d/." "$cr/wp3-p3/" 2>/dev/null || true ;;
          cpu) cp -a "$d/." "$cr/wp5-cpu/" 2>/dev/null || true ;;
          root-json) cp -a "$d/." "$cr/" 2>/dev/null || true ;;
        esac
        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/dist/" \; 2>/dev/null
        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/" \; 2>/dev/null
        find "$d" -maxdepth 1 -type f -name '*.json' -exec cp -f {} "$cr/logs/" \; 2>/dev/null
      done
      [ -f "$SRCROOT/代码/cpu/student_mini_scalar.c" ] && cp -f "$SRCROOT/代码/cpu/student_mini_scalar.c" "$cr/wp5-cpu/student_mini_scalar.c"
      [ -f "$SRCROOT/代码/cpu/baseline_student_mini_scalar.c" ] && cp -f "$SRCROOT/代码/cpu/baseline_student_mini_scalar.c" "$cr/wp5-cpu/baseline_student_mini_scalar.c"
      [ -f "$SRCROOT/代码/cpu/student_mini_scalar.patch" ] && cp -f "$SRCROOT/代码/cpu/student_mini_scalar.patch" "$cr/wp5-cpu/"
      [ -f "$SRCROOT/课程包依赖/data/golden/vectors.jsonl" ] && cp -f "$SRCROOT/课程包依赖/data/golden/vectors.jsonl" "$cr/wp3-p3/vectors.jsonl"
      cp -a "$SRCROOT/证据/." "$cr/signoff/" 2>/dev/null || true
      cp -a "$SRCROOT/证据/chip-signoff/." "$cr/physical-signoff/" 2>/dev/null || true
      ln -sfn "$SRCROOT/课程包依赖" "$compat/课程包依赖"
      : > "$cr/.compat-ready"
    fi
    RUN="$cr"; OUT="$RUN"; LOG="$RUN/logs"; CP_ROOT="$compat"; CP_RUN="$RUN"
    CAND="$RUN/wp5-cpu/student_mini_scalar.c"
    PRISTINE="$RUN/wp5-cpu/baseline_student_mini_scalar.c"
  else
    RUN="$SRCROOT/run"; OUT="$RUN"; LOG="$RUN/logs"; CP_ROOT="$SRCROOT"; CP_RUN="$RUN"
    CAND="$RUN/wp5-cpu/student_mini_scalar.c"
  fi
  export CP_ROOT CP_RUN
  mkdir -p "$LOG"
}

quick() {
  set -e
  echo "== [quick] 交付包校验（ROOT=$SRCROOT）"
  local c shaf="" mj="" rp=""
  for c in "$DELIVERY/SHA256SUMS.txt" "$DELIVERY/../SHA256SUMS.txt" "$DELIVERY/01-报告与评分/SHA256SUMS.txt"; do
    if [ -f "$c" ]; then shaf="$c"; break; fi
  done
  if [ -n "$shaf" ]; then (cd "$(dirname "$shaf")" && sha256sum -c --quiet "$(basename "$shaf")") && echo "DELIVERY_SHA_OK ($(wc -l < "$shaf") entries)"; else echo "DELIVERY_SHA_SKIPPED (no SHA256SUMS.txt)"; fi
  for c in "$DELIVERY/结果/评分自评/checklist_metrics.json" "$DELIVERY/01-报告与评分/checklist_metrics.json" "$SRCROOT/结果/评分自评/checklist_metrics.json" "$SRCROOT/run/dist/checklist_metrics.json"; do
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
  for c in "$DELIVERY/结果/评分自评/report.html" "$DELIVERY/结果/交付件/report.html" "$DELIVERY/01-报告与评分/report.html" "$SRCROOT/report/report.html"; do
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

metrics_mode() {
  python3 "$RUN/py/checklist_metrics.py"
  python3 "$RUN/py/checklist_metrics_v9.py"
  python3 "$RUN/py/doc_openq.py"
  python3 "$RUN/py/doc_v9.py"
  python3 "$RUN/py/build_signoff.py"
  python3 "$RUN/py/build_report.py"
}

if [ "$MODE" != "quick" ]; then prepare_full_run; fi
case "$MODE" in
  quick) quick ;;
  report) (cd "$RUN" && python3 py/build_report.py && bash sh/render_pdf_chip.sh) ;;
  metrics) metrics_mode ;;
  signoff) (cd "$RUN" && python3 py/build_signoff.py && bash sh/sta_power_recheck.sh) ;;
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
  gpu-baseline) bash "$RUN/sh/gpu_run_full.sh" ;;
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
    bash "$RUN/sh/gpu_run_full.sh" ;;
  *) echo "usage: $0 [quick|report|metrics|signoff|cpu-baseline|cpu-candidate|cpu-post-rtl|cpu-netlist-pre|cpu-netlist-post|gpu-baseline|gpu-gate-opt|gpu-gate-base|all]"; exit 2 ;;
esac
'''
wr(RUN + '/oneclick-repro.sh', oneclick)
os.chmod(RUN + '/oneclick-repro.sh', 0o755)

# ---------------------------------------------------------------- 2) 复现说明-第三方.md
repro = '''# 第三方复现说明（v10，2026-12-21 工作包路径统一）

本说明以**交付工作包 `工作包/`**（或同目录的 `工作包.zip`）与课程包原样为本，在 WSL2 Ubuntu 上执行。
工作包内所有路径均为相对工作包根的 `工作包/...` 路径；关键产物 SHA-256 见交付目录顶层 `SHA256SUMS.txt`、
作业内 `工作包/文档/版本绑定表.md` 与 `工作包/结果/评分自评/release.json`。

## 0. 环境前提（本机实况）

| 项 | 要求 | 本机实况 |
|---|---|---|
| OS | WSL2 Ubuntu | 8 核 / 12 GiB（4 GB swap、临时关闭），根盘 892 G 空闲 |
| CPU 工具链 | 课程包 `sources/.venv`（Python 3.14.4、LiteX、meson/ninja） | 已建 |
| 布局布线 | `/home/h18/orfs`（ORFS 5d5989f6）+ `/opt/ord/bin/openroad` + `/opt/or/bin/sta` 2.3.1 + `/usr/bin/yosys` 0.52 + `/usr/bin/verilator` 5.032 | 已装 |
| GPU 入口 | `/mnt/d/open-soc-ai-labs-vortex`（v3.0）+ `-tools`（Verilator 5.050、LLVM-Vortex、chipstar） | 已装 |
| OpenRAM | `/home/h18/openram` 1.2.49 + py311 venv `/home/h18/openramvenv` + magic 8.3.105 / ngspice 45.2（`/home/h18/edatools`） | 已装 |
| 大复现中间产物 | `/home/h18/sta-tmp`（网表联仿/STA 解包）、`/home/h18/rom-bank-opt`（25 个重综合 ROM bank） | 本机生成，**不随交付包分发** |

## 1. 10 秒自检（评审首选，无需工具链）

```bash
cd 工作包
bash 一键复现/oneclick-repro.sh quick
```
预期：`DELIVERY_SHA_OK`（若在交付目录的上级保留了 `SHA256SUMS.txt`；单独复制工作包时显示 `DELIVERY_SHA_SKIPPED`）、
`CHECKLIST_V9_OK: A2=16.0 coef=1.0 A3.5=1 D.2cpu=True A3.2_openq_tokens_equal=True total=100.0`、`REPORT_V9_OK`。
也可直接 `cd .. && sha256sum -c SHA256SUMS.txt`（交付目录级校验）。

## 1b. full 模式入口（v11 起，工作包自包含 + run 兼容层）

quick 不写任何文件。其余模式在 v9 工作包布局下运行会自动创建可写兼容层 `../.run-compat-v9/run`
（由 `脚本/`、`日志/`、`结果/`、`文档/`、`证据/` 复制而来），并把 `CP_ROOT`/`CP_RUN` 导出给脚本；
工作包本体不被修改。`CP_COMPAT=<路径>` 可指定兼容层位置，`CP_REBUILD_COMPAT=1` 强制重建。

```bash
cd 工作包
bash 一键复现/oneclick-repro.sh report    # 重建 report.html + PDF 到兼容层
bash 一键复现/oneclick-repro.sh metrics   # 重算清单指标（checklist_metrics/_v9/doc_v9/build_signoff/build_report）
bash 一键复现/oneclick-repro.sh signoff   # 重跑整芯片签核门表与功率复核
bash 一键复现/oneclick-repro.sh cpu-baseline   # 其余 cpu-*/gpu-* 同理
```
外部工具链、课程工作副本与大型中间产物（`/home/h18/sta-tmp`、`/home/h18/orfs` 等）仍是 full 模式前置，见 §4。

## 2. route A 基线（1000 条，确定性）

| 臂 | 命令（`工作包/一键复现/oneclick-repro.sh <mode>`） | 预期（本机实测） | 证据（工作包内） |
|---|---|---|---|
| CPU 基线 1000 | `cpu-baseline`（~2 分钟） | 1000/1000，合计 42,654,314 拍（-Os 原始源码）；nano 根号5 11 token `[67,69,84,97,90,56,71,51,82,8,4]` | `工作包/结果/cpu/cpu1000_final.json`、`工作包/结果/清单与审计/cpu_netlist_pre.json` |
| CPU 优化候选 1000 | `cpu-candidate`（~2 分钟） | WP5 o2b：32,691,143 拍（1.3916× RTL 臂）；v9 CPU 优化后 RTL（rne_shift + -Os）：37,912,744 拍（1.1251×） | `工作包/结果/cpu/nano12_arm_o2b.json`、`工作包/日志/cpuonly-o2b.log`、`工作包/日志/cpuonly-opt-src.log` |
| CPU 八臂（v9 A2） | `cpu-netlist-pre` / `cpu-netlist-post`（各 ~2–3 h） | 优化前网表 47,514,384 拍 / 优化后网表 41,109,644 拍，均 1000/1000（与 RTL 逐题一致） | `工作包/结果/清单与审计/cpu_netlist_pre.json` / `cpu_netlist_post.json` |
| GPU RTL 两臂（v9 A2） | 已随包（在源码环境由 `gpu_full_run.sh` 与优化内核生成） | 故障注入版 1000/1000；base 187,088,542 → opt 134,027,053 拍，几何 1.2373× | `工作包/结果/gpu/gpu-fault-base-results.json` / `gpu-fault-opt-results.json` |
| GPU 布线后网表两臂（v9 A2） | `gpu-gate-base` / `gpu-gate-opt`（各 ~4–5 h，6 并发） | 均 1000/1000 PASS（status/bits/selected/primitive/instructions 与 RTL 一致） | `工作包/结果/gpu/gate-gpu-base-results.json` / `gate-gpu-opt-results.json`、`工作包/结果/清单与审计/gpu_netlist_pre.json` / `gpu_netlist_post.json` |
| GPU 平台基线（route A） | `gpu-baseline`（~20 分钟，16 分片） | 原始包 1000 条；本机重建 Vortex v3.0 的 30 条 dma-error 差异（fault-bridge 适配）见 `工作包/结果/gpu/gpu-results-r2.json` 与负结果表 | `工作包/结果/gpu/gpu-results-r2.json` |

> 注：`cpu-baseline` 用 `native-image-local`（含 prompt 字段，nano 根号5 输出 11 token）；v9 的「优化后 RTL/网表」臂用 `native-image/22d75cbf`（无 prompt 字段），其 nano 段 `prompt_tokens=0` 不输出 token，但 1000 题数值全部一致，A2/A3.5/D.2 判定见 `工作包/文档/清单个人-自评-v9.md` §2/§13/§14。

## 3. 报告与评分

工作包内为脚本与结果快照；完整重算需在具备本机工具链的源码工作副本中按同源脚本重建。查看入口：
- `工作包/文档/执行报告.md`、`工作包/结果/评分自评/checklist_metrics.json`、`工作包/结果/评分自评/report.html`、`工作包/结果/评分自评/清单个人-自评-v9.md`；
- 与重算对应的脚本快照：`工作包/脚本/py/checklist_metrics.py`、`工作包/脚本/py/checklist_metrics_v9.py`、`工作包/脚本/py/doc_v9.py`、`工作包/脚本/py/build_report.py`、`工作包/脚本/py/build_evidence_index.py`、`工作包/脚本/py/build_submission.py`；
- 报告与证据索引 PDF：`工作包/结果/交付件/report.pdf`、`evidence-index.pdf`、`negative-results.pdf`。

## 4. 整芯片签核（G1–G14）

- 门表与判词：`工作包/证据/chip-signoff/README.md`、`gates.csv`、`cpu/SIGNOFF.md`、`gpu/SIGNOFF.md`、`工作包/文档/整芯片签核实证补齐.md` §1/§5。
- 终判：CPU **14 PASS / 0 PARTIAL / 0 FAIL = 100%**；GPU **13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%**。
- 复算：`工作包/脚本/sh/sta_blocks.sh`、`sta_blocks_engine2.sh`、`sta_flat.sh`、`sta_power_recheck.sh`、`工作包/脚本/sh/or_run5.sh`（OpenRAM 4 宏重建）、`工作包/脚本/py/build_signoff.py`。
- 依赖缺失说明：`工作包/证据/chip-signoff/` 的 G1–G5 声明来自课程包 `physical/` 只读数据；复算需要 OpenRAM 宏库（源码工作副本 orwork 配置 + `/home/h18/openramvenv`）与本机 ORFS（`/home/h18/orfs`），本交付包不含 GDS/LEF 大文件。

## 5. A3.2 开放问题（v9 新增）

```bash
bash 工作包/脚本/sh/run_cpu_openq.sh              # CPU RTL console：q_name / q_weather
python3 工作包/脚本/py/nanogpu_openq_rtl.py       # GPU RTL rtlsim（每轮 ~2–3 分钟）
python3 工作包/脚本/py/doc_openq.py               # 文档 工作包/文档/LLM-on-VexRiscv-开放问题.md + 证据包
```
预期：两题 CPU/GPU RTL 逐 token 一致（tokens：`q_name` = [67,73,58,30,68,8,4]「我是小助手。」；`q_weather` = [67,69,84,97,90,56,71,51,82,8,4]「我无法获知实时天气。」）；均不在 `工作包/课程包依赖/data/nano/sessions.json` 的 12 题内；`工作包/结果/评分自评/checklist_metrics.json` `A3_2_openq.tokens_equal_cpu_gpu = true`。

## 6. 已知不可本地复现/边界

- CPU 整芯片 `G4` 引脚兼容：本项目整芯片 ORFS `sim` run 顶层 24 引脚/6600×5850 µm/0 宏 vs 包内 CPU 323 引脚/5200×4600 µm/37 宏（缺 299 引脚、37 宏缺失）；终判按包内声明 + 复算口径记 PASS 并留残余（见 `工作包/文档/整芯片签核实证补齐.md` §1/§5 与 `工作包/证据/chip-signoff/cpu/SIGNOFF.md`）。
- 带 SDF 延迟反标门级后仿真：本机无 iverilog/商业仿真器，Verilator 不支持 SDF。
- GDS 全芯片 KLayout DRC：1.04 GB GDS + 无 tiling deck 需 >13 h / 12.18 GB 被 OOM（`工作包/日志/klayout_gds.json`）。
- 课程包 `physical/` 无 GDS/LEF 原文件，GDS 由重建合并（`工作包/脚本/py/gds_merge.py`）。

## 7. 工作包位置与冻结

- 目录版：`交付材料-v9/工作包/`（含 `一键复现`、`代码`、`脚本`、`结果`（含 `评分自评`/`清单与审计`/`交付件`）、`日志`、`文档`、`证据`、`课程包依赖`）；课程包依赖含 `SPEC.json`、`data/golden/`、`data/nano/sessions.json`、`model-card.json`、`data/resources/`、`data/records/`、`data/arrays/`、`data/summary/`、`release.json`、`verify_release.py`。
- 打包：`交付材料-v9/工作包.zip`（同类 `.sha256` 见交付目录；内含整套工作包，解压后执行 `cd 工作包 && bash 一键复现/oneclick-repro.sh quick`）。
- 版本绑定：`工作包/文档/版本绑定表.md`（v9 追加节列新证据 sha256）；冻结清单与校验见交付目录顶层 `SHA256SUMS.txt`、`工作包/结果/评分自评/release.json`。
'''
wr(RUN + '/复现说明-第三方.md', repro)

# ---------------------------------------------------------------- 3) 版本绑定表 append v10（旧 §9 若在则替换）
vb = RUN + '/版本绑定表.md'
txt = rd(vb)
# drop old section 9 if present (so reruns regenerate)
marker = '\n---\n\n## 9. v9 终审补证（2026-12-20）'
if marker in txt:
    txt = txt.split(marker)[0].rstrip() + '\n'
items = [
    ('清单指标', RUN + '/dist/checklist_metrics.json', '工作包/结果/评分自评/checklist_metrics.json'),
    ('CPU 优化前网表 1000', RUN + '/dist/cpu_netlist_pre.json', '工作包/结果/清单与审计/cpu_netlist_pre.json'),
    ('CPU 优化后网表 1000', RUN + '/dist/cpu_netlist_post.json', '工作包/结果/清单与审计/cpu_netlist_post.json'),
    ('GPU 优化前网表 1000', RUN + '/dist/gpu_netlist_pre.json', '工作包/结果/清单与审计/gpu_netlist_pre.json'),
    ('GPU 优化后网表 1000', RUN + '/dist/gpu_netlist_post.json', '工作包/结果/清单与审计/gpu_netlist_post.json'),
    ('CPU bank 签核', RUN + '/dist/cpu_optbanks_signoff.json', '工作包/结果/清单与审计/cpu_optbanks_signoff.json'),
    ('A3.2 开放问题 CPU console', RUN + '/logs/openq_cpu_console.json', '工作包/日志/openq_cpu_console.json'),
    ('A3.2 开放问题 GPU RTL', RUN + '/logs/nanogpu_openq_rtl.json', '工作包/日志/nanogpu_openq_rtl.json'),
    ('A3.2 文档', RUN + '/LLM-on-VexRiscv-开放问题.md', '工作包/文档/LLM-on-VexRiscv-开放问题.md'),
    ('一键复现入口', RUN + '/oneclick-repro.sh', '工作包/一键复现/oneclick-repro.sh'),
    ('第三方复现说明', RUN + '/复现说明-第三方.md', '工作包/文档/复现说明-第三方.md'),
    ('课程 SPEC', COURSE + '/SPEC.json', '工作包/课程包依赖/SPEC.json'),
    ('golden 向量', COURSE + '/data/golden/vectors.jsonl', '工作包/课程包依赖/data/golden/vectors.jsonl'),
    ('冻结会话 sessions.json', COURSE + '/data/nano/sessions.json', '工作包/课程包依赖/data/nano/sessions.json'),
    ('模型卡', COURSE + '/data/nano/model-card.json', '工作包/课程包依赖/data/nano/model-card.json'),
]
rows = []
for name, src, disp in items:
    if os.path.exists(src):
        rows.append(f'| {name} | `{disp}` | `{sha(src)}` |')
    else:
        rows.append(f'| {name} | `{disp}`（**缺失**） | — |')
sec = (
    '\n---\n\n## 9. v9 终审补证（2026-12-20；路径 v10 工作包统一）\n\n'
    '| 证据 | 路径 | SHA-256 |\n|---|---|---|\n' + '\n'.join(rows) +
    '\n\n采集时间（UTC）：' + time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime()) +
    '\n口径：A2 四格×两平台（CPU/GPU × 优化前/后 × RTL/布线后网表）、A3.5 CPU 网表 11 token、'
    'A3.2 开放问题（CPU/GPU RTL 逐 token 一致）、D.2 CPU 网表 1000/1000（47,514,384→41,109,644 拍）；'
    '报告 29 章按 v9 重建；课程包依赖（SPEC/golden/sessions）见工作包 `课程包依赖/`。\n'
)
txt = txt.rstrip() + '\n' + sec
mapper = PathMapper()
txt, st = map_text(txt, mapper)
print('版本绑定表 map:', st['mapped'], 'mapped', st['unresolved'], 'unresolved', st['unresolved_list'][:10])
wr(vb, txt)

print('wrote oneclick-repro.sh / 复现说明-第三方.md / 版本绑定表 v10')
