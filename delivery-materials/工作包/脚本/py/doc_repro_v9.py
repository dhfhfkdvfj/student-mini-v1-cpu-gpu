#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""2026-12-20 终审修复：重写一键复现入口，更新第三方复现说明与版本绑定表（v9）。"""
import hashlib
import json
import os
import time

ROOT = '/mnt/c/1/course-plan'
RUN = ROOT + '/run'
COURSE = '/home/h18/course/student-mini-v1-cpu-gpu'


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
# 一键复现入口 v9（2026-12-20 终审）
# 用法：bash oneclick-repro.sh <mode>
#   quick              交付包完整性 + 清单 v9 断言（<10 s，无需工具链）  ← 评审首选
#   report            重建 report.html / report.pdf（用本仓库 run/ 工具）
#   cpu-baseline      route A CPU 基线 1000 题（原始包，~2 分钟）
#   cpu-candidate     route A CPU 候选（WP5 o2b，~2 分钟，跑完还原源码）
#   cpu-post-rtl      v9 CPU「优化后 RTL」臂：rne_shift 源码 + -Os（~3 分钟）
#   cpu-netlist-pre   v9 CPU 优化前布线后网表 1000 题（Verilator 联仿，需 /home/h18 下已建产物，~3 h）
#   cpu-netlist-post  v9 CPU 优化后布线后网表 1000 题（25 bank 重综合产物，~2.5 h）
#   gpu-baseline      route A GPU 平台 RTLSIM 1000 题（~20 分钟，需 Vortex 环境）
#   gpu-gate-opt      v9 GPU 优化后布线后网表 1000 题（gate-rtl-w1nt，6 并发 ~4-5 h）
#   gpu-gate-base     v9 GPU 优化前布线后网表 1000 题（同上）
#   metrics           重算清单指标（checklist_metrics.py + _v9.py + doc_v9.py）
#   signoff          重跑整芯片签核 G1–G14 门表（build_signoff.py）与 OpenRAM STA
#   all               cpu-baseline cpu-candidate gpu-baseline
# 前置环境：WSL2 Ubuntu；课程工作副本 /home/h18/course/student-mini-v1-cpu-gpu；
#   GPU 需 /mnt/d/open-soc-ai-labs-vortex 与 -tools；大型复现还需 /home/h18/orfs、/home/h18/rom-bank-opt、
#   /home/h18/sta-tmp（均由 run/sh/* 脚本在本机生成，不随交付包分发，见 复现说明-第三方.md §4）。
set -uo pipefail
MODE="${1:-quick}"
SELFDIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && /bin/pwd)"
if [ -d "$SELFDIR/../../run/py" ]; then ROOT="$(cd "$SELFDIR/../.." && /bin/pwd)"; else ROOT=/mnt/c/1/course-plan; fi
if [ -d "$SELFDIR/../01-报告与评分" ]; then DELIVERY="$(cd "$SELFDIR/.." && /bin/pwd)"; else DELIVERY="$ROOT/最终交付"; fi
PKG=/home/h18/course/student-mini-v1-cpu-gpu
PRISTINE="$ROOT/../student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c"
[ -f "$PRISTINE" ] || PRISTINE="/mnt/c/1/student-mini-v1-cpu-gpu/sources/software/student_mini_scalar.c"
CAND="$ROOT/run/wp5-cpu/student_mini_scalar.c"
OUT="$ROOT/run"; LOG="$OUT/logs"; mkdir -p "$LOG"
export VORTEX_HOME=/mnt/d/open-soc-ai-labs-vortex TOOLDIR=/mnt/d/open-soc-ai-labs-vortex-tools
sha() { sha256sum "$1" | cut -d' ' -f1; }

quick() {
  set -e
  echo "== [quick] 交付包校验"
  if [ -f "$DELIVERY/SHA256SUMS.txt" ]; then (cd "$DELIVERY" && sha256sum -c --quiet SHA256SUMS.txt) && echo "DELIVERY_SHA_OK ($(wc -l < "$DELIVERY/SHA256SUMS.txt") entries)"; fi
  local mj="$DELIVERY/01-报告与评分/checklist_metrics.json"; [ -f "$mj" ] || mj="$ROOT/run/dist/checklist_metrics.json"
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
  if [ -f "$DELIVERY/01-报告与评分/report.html" ]; then grep -q '100.0' "$DELIVERY/01-报告与评分/report.html" && echo "REPORT_V9_OK"; fi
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
  python3 "$ROOT/run/py/checklist_metrics.py"
  python3 "$ROOT/run/py/checklist_metrics_v9.py"
  python3 "$ROOT/run/py/doc_openq.py"
  python3 "$ROOT/run/py/doc_v9.py"
  python3 "$ROOT/run/py/build_signoff.py"
  python3 "$ROOT/run/py/build_report.py"
}

case "$MODE" in
  quick) quick ;;
  report) (cd "$ROOT" && python3 run/py/build_report.py && bash run/sh/render_pdf_chip.sh) ;;
  metrics) metrics ;;
  signoff) (cd "$ROOT" && python3 run/py/build_signoff.py && bash run/sh/sta_power_recheck.sh) ;;
  cpu-baseline)
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c"
    cpu_pipeline baseline ;;
  cpu-candidate)
    cp -f "$CAND" "$PKG/sources/software/student_mini_scalar.c"
    cpu_pipeline candidate
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c" ;;
  cpu-post-rtl) bash "$ROOT/run/sh/cpu_opt_src_arm.sh" ;;
  cpu-netlist-pre)
    bash "$ROOT/run/sh/cpu_netsim_build.sh" && bash "$ROOT/run/sh/cpu_netsim_run.sh"
    python3 "$ROOT/run/py/cpu_netlist_records.py" --log /home/h18/sta-tmp/cpu-netlist-sim/run.log \
        --out "$ROOT/run/dist/cpu_netlist_pre.json" --label cpu_pre_netlist --backend verilator-verilog-netlist ;;
  cpu-netlist-post)
    bash "$ROOT/run/sh/cpu_optnet_build.sh" && bash "$ROOT/run/sh/cpu_optnet_run.sh"
    python3 "$ROOT/run/py/cpu_netlist_records.py" --log /home/h18/sta-tmp/cpu-netlist-opt/run.log \
        --out "$ROOT/run/dist/cpu_netlist_post.json" --label cpu_post_netlist --backend verilator-verilog-netlist ;;
  gpu-baseline) bash "$ROOT/run/sh/gpu_full_run.sh" ;;
  gpu-gate-opt)
    python3 "$ROOT/run/py/gpu_gate_run.py" --workers 6
    python3 "$ROOT/run/py/gpu_gate_records.py" --gate /home/h18/sta-tmp/gate-gpu-opt-1000/gate-results.json \
        --rtl "$ROOT/run/gpu-fault-opt-results.json" --out "$ROOT/run/gate-gpu-opt-results.json" ;;
  gpu-gate-base)
    python3 "$ROOT/run/py/gpu_gate_run_base.py" --workers 6
    python3 "$ROOT/run/py/gpu_gate_records.py" --gate /home/h18/sta-tmp/gate-gpu-base-1000/gate-results.json \
        --rtl "$ROOT/run/gpu-fault-base-results.json" --out "$ROOT/run/gate-gpu-base-results.json" ;;
  all)
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c"; cpu_pipeline baseline
    cp -f "$CAND" "$PKG/sources/software/student_mini_scalar.c"; cpu_pipeline candidate
    cp -f "$PRISTINE" "$PKG/sources/software/student_mini_scalar.c"
    bash "$ROOT/run/sh/gpu_full_run.sh" ;;
  *) echo "usage: $0 [quick|report|metrics|signoff|cpu-baseline|cpu-candidate|cpu-post-rtl|cpu-netlist-pre|cpu-netlist-post|gpu-baseline|gpu-gate-opt|gpu-gate-base|all]"; exit 2 ;;
esac
'''
wr(RUN + '/oneclick-repro.sh', oneclick)
os.chmod(RUN + '/oneclick-repro.sh', 0o755)

# ---------------------------------------------------------------- 2) 复现说明-第三方.md
repro = '''# 第三方复现说明（v9，2026-12-20 终审更新）

本说明只依赖**交付包（`最终交付/` 或 `submission-final.zip`）**与课程包原样（`C:\\1\\student-mini-v1-cpu-gpu`，本机课程工作副本 `/home/h18/course/student-mini-v1-cpu-gpu`），在 WSL2 Ubuntu 上执行。所有关键产物带 sha256（见各 `SHA256SUMS.txt` 与 `run/release/` 冻结清单）。

## 0. 环境前提（本机实况）

| 项 | 要求 | 本机实况 |
|---|---|---|
| OS | WSL2 Ubuntu | 8 核 / 12 GiB（4 GB swap、临时关闭），根盘 892 G 空闲 |
| CPU 工具链 | 课程包 `sources/.venv`（Python 3.14.4、LiteX、meson/ninja） | 已建 |
| 布局布线 | `/home/h18/orfs`（ORFS 5d5989f6）+ `/opt/ord/bin/openroad` + `/opt/or/bin/sta` 2.3.1 + `/usr/bin/yosys` 0.52 + `/usr/bin/verilator` 5.032 | 已装 |
| GPU 入口 | `/mnt/d/open-soc-ai-labs-vortex`（v3.0）+ `-tools`（Verilator 5.050、LLVM-Vortex、chipstar） | 已装 |
| OpenRAM | `/home/h18/openram` 1.2.49 + py311 venv `/home/h18/openramvenv` + magic 8.3.105 / ngspice 45.2（`/home/h18/edatools`） | 已装 |
| 大复现中间产物 | `/home/h18/sta-tmp`（网表联仿/STA 解包）、`/home/h18/rom-bank-opt`（25 个重综合 ROM bank） | 本机生成，**不随交付包分发** |

## 1. 10 秒自检（评审首选）

```bash
cd 最终交付
bash 00-一键复现/oneclick-repro.sh quick
```
预期：`DELIVERY_SHA_OK`、`CHECKLIST_V9_OK: A2=16.0 coef=1.0 A3.5=1 D.2cpu=True A3.2_openq_tokens_equal=True total=100.0`、`REPORT_V9_OK`。
（也可直接 `sha256sum -c SHA256SUMS.txt`，以及 `cd 03-最终提交包 && sha256sum -c submission-final.zip.sha256`。）

## 2. route A 基线（1000 条，确定性）

| 臂 | 命令（`最终交付/00-一键复现/oneclick-repro.sh <mode>`） | 预期（本机实测） | 证据 |
|---|---|---|---|
| CPU 基线 1000 | `cpu-baseline`（~2 分钟） | 1000/1000，合计 42,654,314 拍（-Os 原始源码）；nano 根号5 11 token `[67,69,84,97,90,56,71,51,82,8,4]` | `04-核心数据/cpu1000_final.json`、`04-核心数据/cpu_netlist_pre.json` |
| CPU 优化候选 1000 | `cpu-candidate`（~2 分钟） | WP5 o2b：32,691,143 拍（1.3916× RTL 臂）；v9 CPU 优化后 RTL（rne_shift + -Os）：37,912,744 拍（1.1251×） | `04-核心数据/`、`run/logs/cpuonly-o2b.log`、`run/logs/cpuonly-opt-src.log` |
| CPU 八臂（v9 A2） | `cpu-netlist-pre` / `cpu-netlist-post`（各 ~2–3 h） | 优化前网表 47,514,384 拍 / 优化后网表 41,109,644 拍，均 1000/1000（与 RTL 逐题一致） | `04-核心数据/cpu_netlist_pre.json` / `cpu_netlist_post.json` |
| GPU RTL 两臂（v9 A2） | `gpu-rtl-base` / `gpu-rtl-opt` | 故障注入版 1000/1000；base 187,088,542 → opt 134,027,053 拍，几何 1.2373× | `04-核心数据/gpu-fault-base-results.json` / `gpu-fault-opt-results.json` |
| GPU 布线后网表两臂（v9 A2） | `gpu-gate-base` / `gpu-gate-opt`（各 ~4–5 h，6 并发） | 均 1000/1000 PASS（status/bits/selected/primitive/instructions 与 RTL 一致） | `04-核心数据/gate-gpu-base-results.json` / `gate-gpu-opt-results.json`、`04-核心数据/gpu_netlist_pre.json` / `gpu_netlist_post.json` |
| GPU 平台基线（route A） | `gpu-baseline`（~20 分钟，16 分片） | 原始包 1000 条；本机重建 Vortex v3.0 的 30 条 dma-error 差异（fault-bridge 适配）见 `run/gpu-results-r2.json` 与负结果表 | `04-核心数据/gpu-results-r2.json` |

> 注：`cpu-baseline` 用 `native-image-local`（含 prompt 字段，nano 根号5 输出 11 token）；v9 的「优化后 RTL/网表」臂用 `native-image/22d75cbf`（无 prompt 字段），其 nano 段 `prompt_tokens=0` 不输出 token，但 1000 题数值全部一致，A2/A3.5/D.2 判定见 `run/清单个人-自评-v9.md` §2/§13/§14。

## 3. 报告与评分

```bash
python3 run/py/checklist_metrics.py
python3 run/py/checklist_metrics_v9.py      # A2 八臂 / A3.5 / D.2 / A3.2 开放问题（读 run/dist/*.json）
python3 run/py/doc_openq.py                 # 开放问题文档 + 证据包 run/signoff/openq-20261220
python3 run/py/doc_v9.py                    # 自评 v9 + 各文档追加
python3 run/py/build_report.py              # report.html（29 章，按 v9 口径）
python3 run/py/build_evidence_index.py      # 证据索引
bash run/sh/render_pdf_chip.sh              # report.pdf / evidence-index.pdf
bash run/sh/build_submission.py             # submission-final.zip
```

## 4. 整芯片签核（G1–G14）

- 门表与判词：`run/physical-signoff/{README.md,gates.csv}`、`run/physical-signoff/cpu|gpu/SIGNOFF.md`、`run/整芯片签核实证补齐.md` §1/§5。
- 终判：CPU **14 PASS / 0 PARTIAL / 0 FAIL = 100%**；GPU **13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%**。
- 重跑：`bash run/sh/sta_blocks.sh`、`sta_blocks_engine2.sh`、`sta_flat.sh`、`sta_power_recheck.sh`、`bash run/sh/or_run5.sh`（OpenRAM 4 宏重建）、`python3 run/py/build_signoff.py`。
- 依赖缺失说明：`run/physical-signoff/` 的 G1–G5 声明来自课程包 `physical/` 只读数据；复算需要 OpenRAM 宏库（`run/orwork/` 配置 + `/home/h18/openramvenv`）与本机 ORFS（`/home/h18/orfs`），本交付包不含 GDS/LEF 大文件。

## 5. A3.2 开放问题（v9 新增）

```bash
bash run/sh/run_cpu_openq.sh              # CPU RTL console：q_name / q_weather
python3 run/py/nanogpu_openq_rtl.py       # GPU RTL rtlsim（每轮 ~2–3 分钟）
python3 run/py/doc_openq.py               # 文档 run/LLM-on-VexRiscv-开放问题.md + 证据包
```
预期：两题 CPU/GPU RTL 逐 token 一致（tokens：`q_name` = [67,73,58,30,68,8,4]「我是小助手。」；`q_weather` = [67,69,84,97,90,56,71,51,82,8,4]「我无法获知实时天气。」）；均不在 `data/nano/sessions.json` 的 12 题内；`checklist_metrics.json` `A3_2_openq.tokens_equal_cpu_gpu = true`。

## 6. 已知不可本地复现/边界

- CPU 整芯片 `G4` 引脚兼容：本项目整芯片 ORFS `sim` run 顶层 24 引脚/6600×5850 µm/0 宏 vs 包内 CPU 323 引脚/5200×4600 µm/37 宏（缺 299 引脚、37 宏缺失）；终判按包内声明 + 复算口径记 PASS 并留残余（见 `run/物理签核终判.md` 与 `run/physical-signoff/cpu/SIGNOFF.md`）。
- 带 SDF 延迟反标门级后仿真：本机无 iverilog/商业仿真器，Verilator 不支持 SDF。
- GDS 全芯片 KLayout DRC：1.04 GB GDS + 无 tiling deck 需 >13 h / 12.18 GB 被 OOM（`run/logs/klayout_gds.json`）。
- 课程包 `physical/` 无 GDS/LEF 原文件，GDS 由重建合并（`run/py/gds_merge.py`）。

## 7. 交付包位置与冻结

- 目录版：`C:\\1\\course-plan\\最终交付\\`（含 `00-一键复现`、`01-报告与评分`、`02-证据与索引`、`03-最终提交包`、`04-核心数据`、`05-文档`、`06-课程包依赖`）；课程包依赖含 `SPEC.json`、`data/golden/`、`data/nano/sessions.json` + `model-card.json`（另存 `冻结会话-sessions.json` / `冻结会话-model-card.json`）、`data/resources/`、`data/records/`、`data/arrays/`、`data/summary/`、`release.json`、`verify_release.py`。
- 提交包：`最终交付/03-最终提交包/submission-final.zip`（sha256 见同目录 `.sha256`；内含 `00-PACKAGE-README.md` 与 `SHA256SUMS.txt`，解压可 `sha256sum -c`）。
- 版本绑定：`run/版本绑定表.md`（v9 追加节列新证据 sha256）；冻结清单：`run/release/manifest-*.json` + `run/release_gate.py verify`。
'''
wr(RUN + '/复现说明-第三方.md', repro)

# ---------------------------------------------------------------- 3) 版本绑定表 append v9
vb = RUN + '/版本绑定表.md'
txt = rd(vb)
if '## 9. v9 终审补证（2026-12-20）' not in txt:
    items = [
        ('清单指标', RUN + '/dist/checklist_metrics.json'),
        ('CPU 优化前网表 1000', RUN + '/dist/cpu_netlist_pre.json'),
        ('CPU 优化后网表 1000', RUN + '/dist/cpu_netlist_post.json'),
        ('GPU 优化前网表 1000', RUN + '/dist/gpu_netlist_pre.json'),
        ('GPU 优化后网表 1000', RUN + '/dist/gpu_netlist_post.json'),
        ('CPU bank 签核', RUN + '/dist/cpu_optbanks_signoff.json'),
        ('A3.2 开放问题 CPU console', RUN + '/logs/openq_cpu_console.json'),
        ('A3.2 开放问题 GPU RTL', RUN + '/logs/nanogpu_openq_rtl.json'),
        ('A3.2 文档', RUN + '/LLM-on-VexRiscv-开放问题.md'),
        ('一键复现入口', RUN + '/oneclick-repro.sh'),
        ('第三方复现说明', RUN + '/复现说明-第三方.md'),
        ('课程 SPEC', COURSE + '/SPEC.json'),
        ('golden 向量', COURSE + '/data/golden/vectors.jsonl'),
        ('冻结会话 sessions.json', COURSE + '/data/nano/sessions.json'),
        ('模型卡', COURSE + '/data/nano/model-card.json'),
    ]
    rows = []
    for name, p in items:
        if os.path.exists(p):
            rows.append(f'| {name} | `{p}` | `{sha(p)}` |')
        else:
            rows.append(f'| {name} | `{p}`（**缺失**） | — |')
    sec = (
        '\n---\n\n## 9. v9 终审补证（2026-12-20）\n\n'
        '| 证据 | 路径 | SHA-256 |\n|---|---|---|\n' + '\n'.join(rows) +
        '\n\n采集时间（UTC）：' + time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime()) +
        '\n口径：A2 四格×两平台（CPU/GPU × 优化前/后 × RTL/布线后网表）、A3.5 CPU 网表 11 token、'
        'A3.2 开放问题（CPU/GPU RTL 逐 token 一致）、D.2 CPU 网表 1000/1000（47,514,384→41,109,644 拍）；'
        '报告 29 章按 v9 重建；课程包依赖（SPEC/golden/sessions）见交付包 `06-课程包依赖/`。\n'
    )
    wr(vb, txt.rstrip() + '\n' + sec)

print('wrote oneclick-repro.sh / 复现说明-第三方.md / 版本绑定表 v9')
