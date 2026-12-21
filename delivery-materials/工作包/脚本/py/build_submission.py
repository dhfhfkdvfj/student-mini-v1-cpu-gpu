#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Build the final submission package: staged tree -> zip + SHA256SUMS.

Layout (inside the zip):
  00-PACKAGE-README.md
  SHA256SUMS.txt
  01-文档/            report + plan + ledger + dashboard + delivery notes
  02-报告与交付件/     report.html / report.pdf / evidence index / negative results
  03-证据包/           run/signoff/**  (external-route-b-ref excluded: third-party artifacts)
  04-结果数据/         primary 1000-record results + every derived JSON
  05-日志/             the logs the numbers come from
  06-源码与脚本/        patched sources + the py/sh drivers
"""
import csv
import hashlib
import io
import json
import os
import shutil
import sys
import zipfile
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan')
RUN = ROOT / 'run'
DIST = RUN / 'dist'
STAGE = DIST / 'submission-stage'
COURSE = Path('/home/h18/course/student-mini-v1-cpu-gpu')

SKIP_DIR_PARTS = {'__pycache__', 'obj_dir', 'obj_cache', 'obj_pow2', 'obj_gate', 'bench',
                  'vortex-build', '.venv'}


def sha256(path, blocksize=1 << 20):
    h = hashlib.sha256()
    with open(path, 'rb') as fh:
        for chunk in iter(lambda: fh.read(blocksize), b''):
            h.update(chunk)
    return h.hexdigest()


def add(stage, src, arc, plan, skipped):
    src = Path(src)
    if not src.is_file():
        skipped.append((str(src), 'missing'))
        return
    if any(part in SKIP_DIR_PARTS for part in src.parts):
        skipped.append((str(src), 'skipped dir part'))
        return
    dst = stage / arc
    dst.parent.mkdir(parents=True, exist_ok=True)
    if dst.exists():
        return
    shutil.copy2(src, dst)
    plan.append(arc)


def main():
    if STAGE.exists():
        shutil.rmtree(STAGE)
    STAGE.mkdir(parents=True)
    plan, skipped = [], []

    docs = [
        (ROOT / '交付说明.md', '01-文档/交付说明.md'),
        (ROOT / '课程包复现计划书.md', '01-文档/课程包复现计划书.md'),
        (ROOT / 'CPU-GPU课程包复现与优化实施计划书.docx', '01-文档/CPU-GPU课程包复现与优化实施计划书.docx'),
        (RUN / '执行报告.md', '01-文档/执行报告.md'),
        (RUN / 'README.md', '01-文档/README-交付物索引.md'),
        (RUN / '进度看板.md', '01-文档/进度看板.md'),
        (RUN / 'SOC项目方向执行台账.md', '01-文档/SOC项目方向执行台账.md'),
        (RUN / '复算报告.md', '01-文档/复算报告.md'),
        (RUN / 'GPU平台RTL复跑.md', '01-文档/GPU平台RTL复跑.md'),
        (RUN / 'GPU平台基线复算.md', '01-文档/GPU平台基线复算.md'),
        (RUN / 'GPU工具链重建-计划.md', '01-文档/GPU工具链重建-计划.md'),
        (RUN / 'oneclick-repro.sh', '00-一键复现/oneclick-repro.sh'),
        (RUN / '复现说明-第三方.md', '01-文档/复现说明-第三方.md'),
        (RUN / '版本绑定表.md', '01-文档/版本绑定表.md'),
        (RUN / '贡献与引用.md', '01-文档/贡献与引用.md'),
        (RUN / 'dist/historical-hold/README-HOLD.md', '01-文档/历史HOLD结果归档说明.md'),
        (RUN / '版本绑定原始.txt', '01-文档/版本绑定原始.txt'),
        (RUN / '版本绑定原始2.txt', '01-文档/版本绑定原始2.txt'),
        (RUN / '版本绑定原始3.txt', '01-文档/版本绑定原始3.txt'),
    ]
    for src, arc in docs:
        add(STAGE, src, arc, plan, skipped)
    for name in ['LLM-on-VexRiscv-开放问题.md', 'LLM-on-VexRiscv-根号5.md',
                 'GPU-RTL小模型与消融.md', 'GPU-D3消融结果.md', 'GPU-D3消融预测.md',
                 '清单个人-自评-v4.md', '清单个人-自评-v5.md', '清单个人-自评-v6.md', '清单个人-自评-v7.md', '清单个人-自评-v8.md', '清单个人-自评-v9.md', 'CPU布线后网表1000题与A3.5-CPU复现.md', 'GPU门级仿真-开放问题.md', '门级验证可行性评估.md', '清单边界合规-A1.2.md', '清单个人-设计与分析-阶梯任务.md',
                 'B1-手算对照.md', '签核阶梯复核.md', '引脚兼容与die宏审计.md',
                 '块级第二引擎STA复核.md', '顶层冷启动与双模式复核.md',
                 'GPU整芯片STA复核.md', '物理版图GDS-LVS补齐.md', 'OpenRAM宏时序库重建与STA复核.md',
                 '整芯片签核实证补齐.md']:
        add(STAGE, RUN / name, f'01-文档/{name}', plan, skipped)

    for name in ['report.pdf', 'evidence-index.pdf', 'evidence-index.html', 'evidence-index.csv',
                 'negative-results.pdf', 'negative-results.html']:
        add(STAGE, DIST / name, f'02-报告与交付件/{name}', plan, skipped)
    add(STAGE, RUN / 'report/report.html', '02-报告与交付件/report.html', plan, skipped)
    add(STAGE, RUN / '复算结果.json', '02-报告与交付件/复算结果.json', plan, skipped)

    # 03: evidence bundles, minus the third-party route-B reference netlists.
    for f in sorted((RUN / 'signoff').rglob('*')):
        if not f.is_file():
            continue
        rel = f.relative_to(RUN / 'signoff')
        if 'external-route-b-ref' in rel.parts:
            skipped.append((str(f), 'third-party reference excluded'))
            continue
        add(STAGE, f, f'03-证据包/{rel.as_posix()}', plan, skipped)

    # 03b: whole-chip signoff package (CPU SoC + GPU, G1–G14).
    for f in sorted((RUN / 'physical-signoff').rglob('*')):
        if f.is_file():
            rel = f.relative_to(RUN / 'physical-signoff')
            add(STAGE, f, f'03-证据包/chip-signoff/{rel.as_posix()}', plan, skipped)

    # 04: primary results + derived JSON (dedupe by content hash).
    data = [
        (RUN / 'gpu-results.json', '04-结果数据/gpu/gpu-results.json'),
        (RUN / 'gpu-results-r2.json', '04-结果数据/gpu/gpu-results-r2.json'),
        (RUN / 'gpu-fault-base-results.json', '04-结果数据/gpu/gpu-fault-base-results.json'),
        (RUN / 'gpu-fault-opt-results.json', '04-结果数据/gpu/gpu-fault-opt-results.json'),
        (RUN / 'gate-gpu-opt-results.json', '04-结果数据/gpu/gate-gpu-opt-results.json'),
        (RUN / 'gate-gpu-base-results.json', '04-结果数据/gpu/gate-gpu-base-results.json'),
        (RUN / 'wp5-cpu-nano12-o2b.json', '04-结果数据/root-json/wp5-cpu-nano12-o2b.json'),
        (RUN / 'gate-gpu-opt-results.json', '04-结果数据/gpu/gate-gpu-opt-results.json'),
        (RUN / 'logs/cpu1000_final.json', '04-结果数据/cpu/cpu1000_final.json'),
        (RUN / 'logs/ablation_ladder.json', '04-结果数据/cpu/ablation_ladder.json'),
        (RUN / 'wp5-cpu-nano12.json', '04-结果数据/cpu/nano12_arm_os.json'),
        (RUN / 'wp5-cpu-nano12.json', '04-结果数据/cpu/wp5-cpu-nano12.json'),
        (RUN / 'wp5-cpu/accel4-pow2.log', '04-结果数据/cpu/accel4-pow2.log'),
        (RUN / 'wp5-cpu/accel5-o2.log', '04-结果数据/cpu/accel5-o2.log'),
        (RUN / 'wp5-cpu/accel6-o3.log', '04-结果数据/cpu/accel6-o3.log'),
        (RUN / 'wp3-p3/b1_route_path.tcl', '04-结果数据/算子/b1_route_path.tcl'),
        (RUN / 'wp3-p3/sta_path_pow2_fresh.log', '04-结果数据/算子/sta_path_pow2_fresh.log'),
        (RUN / 'wp3-p3/synth-summary.txt', '04-结果数据/算子/synth-summary.txt'),
        (RUN / 'wp3-p3/tb_p3_trace.cpp', '04-结果数据/算子/tb_p3_trace.cpp'),
        (RUN / 'report/data.json', '04-结果数据/评分自评/data.json'),
        (RUN / 'wp5-cpu-nano12-o2b.json', '04-结果数据/cpu/nano12_arm_o2b.json'),
        (RUN / 'logs/gpu_opt_compare.json', '04-结果数据/gpu/gpu_opt_compare.json'),
        (RUN / 'logs/gpu_recompute.json', '04-结果数据/gpu/gpu_recompute.json'),
        (RUN / 'logs/nanogpu12_os.json', '04-结果数据/gpu/nanogpu12_os.json'),
        (RUN / 'logs/nanogpu12_o2b.json', '04-结果数据/gpu/nanogpu12_o2b.json'),
        (RUN / 'logs/nanogpu_cmp_os_o2b.json', '04-结果数据/gpu/nanogpu_cmp_os_o2b.json'),
        (RUN / 'wp3-p3/gate-batch-cur.json', '04-结果数据/门级/gate-batch-cur.json'),
        (RUN / 'wp5-p3-cut.json', '04-结果数据/算子/wp5-p3-cut.json'),
        (RUN / 'wp6-physical-replay.json', '04-结果数据/物理/wp6-physical-replay.json'),
        (RUN / 'wp4-data.json', '04-结果数据/剖析/wp4-data.json'),
        (RUN / 'wp1-env.json', '04-结果数据/环境/wp1-env.json'),
        (RUN / 'wp2-cpu-baseline.json', '04-结果数据/环境/wp2-cpu-baseline.json'),
    ]
    for src, arc in data:
        add(STAGE, src, arc, plan, skipped)
    for name in ['checklist_ladder.json', 'checklist_a1_2.json', 'checklist_a2_rtl.json', 'checklist_a2_rtl_arms.json', 'checklist_metrics.json',
                 'pin_compat.json', 'pin_compat_full.json', 'sta_two_engines.json', 'gpu_fullchip_sta.json', 'gds_lvs.json',
                 'openram_lib_repro.json', 'signoff_close.json', 'signoff_struct.json', 'signoff_power_check.json', 'power_vectorless_recheck.json', 'd2_gpu_gate.json', 'slowdowns_detail.json', 'cpu_netlist_pre.json', 'cpu_netlist_post.json', 'gpu_netlist_pre.json', 'gpu_netlist_post.json', 'cpu_optbanks_signoff.json']:
        add(STAGE, DIST / name, f'04-结果数据/清单与审计/{name}', plan, skipped)
    for name in ['nanogpu_rtl12_os.json', 'nanogpu_rtl12_o2b.json', 'nanogpu_first12_os.json', 'nanogpu_first12_o2b.json',
                 'nanogpu_rtltry.json', 'nanogpu_openq_simx.json', 'nanogpu_openq_gate.json',
                 'nanogpu_openq_rtl.json', 'openq_cpu_console.json',
                 'gpu_abl_g1.json', 'gpu_abl_g2.json', 'gpu_abl_g3.json', 'gpu_abl_g4.json', 'gpu_abl_g5.json',
                 'gpu_abl_state.json']:
        add(STAGE, RUN / 'logs' / name, f'04-结果数据/GPU-RTL与消融/{name}', plan, skipped)
    # every other small json at run/ root (dedupe by hash so near-identical dumps collapse)
    seen = set()
    for p in (STAGE).rglob('*'):
        if p.is_file():
            seen.add(sha256(p))
    for f in sorted((RUN / 'release').glob('manifest-*.json')):
        add(STAGE, f, f'04-结果数据/清单与审计/{f.name}', plan, skipped)
    for f in sorted(RUN.glob('*.json')):
        if f.stat().st_size > 1_500_000:
            continue
        h = sha256(f)
        if h in seen:
            skipped.append((str(f), 'duplicate content'))
            continue
        seen.add(h)
        add(STAGE, f, f'04-结果数据/root-json/{f.name}', plan, skipped)

    # 05: logs behind the numbers.
    logs = ['cpuonly-os.log', 'cpuonly-o2.log', 'cpuonly-o2b.log',
            'gpu_opt_run_full.log', 'gpu_build_rebuild.log',
            'nanogpu12_os.out', 'nanogpu12_o2b.out', 'nanogpu_run1.out']
    logs += [f'gpu_opt_shard{i}.log' for i in range(8)]
    logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json', 'gpu_gate_1000.log',
             'quant_model.json', 'l6_coldstart.json', 'n7b_resume.log', 'klayout_gds.json', 'g8_sta.log',
             'nanogpu_openq_rtl.json', 'openq_cpu_console.json', 'ant_sim2.log',
             'nanogpu_openq_gate.json', 'gds_stats.txt', 'structural_lvs.json', 'b1_elmore.json', 'b1_logic_effort.json']
    for name in logs:
        add(STAGE, RUN / 'logs' / name, f'05-日志/{name}', plan, skipped)
    for pat in ('nanogpu_rtl12_*.log', 'nanogpu_first12_*.log', 'gpu_abl_build_*.log', 'nano12*.out', 'nanogpu_first12_*.json'):
        for f in sorted((RUN / 'logs').glob(pat)):
            add(STAGE, f, f'05-日志/{f.name}', plan, skipped)
    for name in ['nanogpu_rtltry.build.log', 'nanogpu_rtltry.run.log', 'nanogpu_rtl12.out', 'gpu_abl_all.out']:
        add(STAGE, RUN / 'logs' / name, f'05-日志/{name}', plan, skipped)
    for pat in ('cpu_netlist*', 'gpu_gate_base*'):
        for f in sorted((RUN / 'logs').glob(pat)):
            add(STAGE, f, f'05-日志/{f.name}', plan, skipped)
    add(STAGE, RUN / 'logs' / 'cpuonly-opt-src.log', '05-日志/cpuonly-opt-src.log', plan, skipped)
    for pat in ('openq-*',):
        for f in sorted((RUN / 'logs').glob(pat)):
            add(STAGE, f, f'05-日志/{f.name}', plan, skipped)
    for f in sorted((RUN / 'logs' / 'signoff').glob('sta_*.json')):
        add(STAGE, f, f'05-日志/signoff/{f.name}', plan, skipped)
    for nm in ('sta_cpu_top.tcl', 'sta_cpu_top.log', 'sta_gpu_top.tcl', 'sta_gpu_top.log', 'sta_cpu_rom_00.tcl', 'sta_cpu_rom_00.log'):
        add(STAGE, RUN / 'logs' / 'signoff' / nm, f'05-日志/signoff/{nm}', plan, skipped)
    add(STAGE, RUN / 'logs' / 'signoff' / 'gpu_fullchip_repro.json', '05-日志/signoff/gpu_fullchip_repro.json', plan, skipped)
    add(STAGE, RUN / 'logs' / 'signoff' / 'gpu_fullchip_repro_real.json', '05-日志/signoff/gpu_fullchip_repro_real.json', plan, skipped)
    add(STAGE, RUN / 'logs' / 'signoff' / 'sta_blocks.log', '05-日志/signoff/sta_blocks.log', plan, skipped)
    add(STAGE, RUN / 'logs' / 'signoff' / 'sta_tops_rerun.log', '05-日志/signoff/sta_tops_rerun.log', plan, skipped)
    add(STAGE, RUN / 'logs' / 'nanogpu_openq_gate.log', '05-日志/nanogpu_openq_gate.log', plan, skipped)
    add(STAGE, RUN / 'logs' / 'fault_build2.log', '05-日志/fault_build2.log', plan, skipped)
    add(STAGE, RUN / 'logs' / 'fault_run_base.log', '05-日志/fault_run_base.log', plan, skipped)
    add(STAGE, RUN / 'logs' / 'fault_run_opt.log', '05-日志/fault_run_opt.log', plan, skipped)

    # 06: patched sources and drivers.
    srcs = [
        (RUN / 'wp5-cpu/student_mini_scalar.c', '06-源码与脚本/源码/student_mini_scalar.c'),
        (RUN / 'wp3-p3/p3_dma_operator_actcache.sv', '06-源码与脚本/源码/p3_dma_operator_actcache.sv'),
        (Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu'),
         '06-源码与脚本/源码/student_mini.gpu-opt.cu'),
    ]
    for src, arc in srcs:
        add(STAGE, src, arc, plan, skipped)
    for f in sorted((RUN / 'wp3-p3').glob('*.sv')):
        add(STAGE, f, f'06-源码与脚本/源码/{f.name}', plan, skipped)
    for f in sorted((RUN / 'wp3-p3' / 'rtl10ns').glob('*.sv')):
        add(STAGE, f, f'04-结果数据/算子/rtl10ns/{f.name}', plan, skipped)
    for d, arc in [('py', '06-源码与脚本/drivers-py'), ('sh', '06-源码与脚本/drivers-sh')]:
        for f in sorted((RUN / d).glob('*')):
            if f.is_file() and f.suffix in {'.py', '.sh', '.ps1'}:
                add(STAGE, f, f'{arc}/{f.name}', plan, skipped)

    # 07: course-package dependencies needed for third-party reproduction
    # (SPEC, golden vectors, frozen nano sessions, resources, records and manifests).
    for name in ['SPEC.json', 'MANIFEST.sha256', 'release.json', 'README.md', 'verify_release.py']:
        add(STAGE, COURSE / name, f'07-课程包依赖/{name}', plan, skipped)
    add(STAGE, COURSE / 'sources/integration/litex/native_nano_bios/Makefile',
        '07-课程包依赖/sources/integration/litex/native_nano_bios/Makefile', plan, skipped)
    for f in sorted((COURSE / 'data').rglob('*')):
        if f.is_file():
            rel = f.relative_to(COURSE).as_posix()
            add(STAGE, f, f'07-课程包依赖/{rel}', plan, skipped)

    # per-file checksums over the staged tree
    rows = []
    for f in sorted(STAGE.rglob('*')):
        if not f.is_file():
            continue
        arc = f.relative_to(STAGE).as_posix()
        rows.append({'path': arc, 'size': f.stat().st_size, 'sha256': sha256(f)})
    total = sum(r['size'] for r in rows)

    with io.open(STAGE / 'SHA256SUMS.txt', 'w', encoding='utf-8', newline='\n') as fh:
        for r in rows:
            fh.write(f"{r['sha256']}  {r['path']}\n")

    ts = datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%SZ')
    readme = f"""# 最终提交包（{ts}）

本包是 `C:\\1\\course-plan` 下全部交付物的自包含快照：报告、计划书、证据包、结果数据、日志与脚本。
第三方 route B 参考网表（`run/signoff/external-route-b-ref/`，161 MB，非本项工作产物）**未打入**本包。

## 包内结构

| 目录 | 内容 |
|---|---|
| `01-文档/` | 交付说明、计划书（md + docx）、执行报告、台账、看板、复算报告、GPU 平台三份说明 |
| `02-报告与交付件/` | `report.html` + `report.pdf`、证据索引（html/csv/pdf）、失败与负结果表、复算结果 |
| `03-证据包/` | 证据包（`run/signoff/**` + `run/physical-signoff/` 整芯片签核，逐文件含 README 与 SHA256SUMS） |
| `04-结果数据/` | CPU/GPU/算子/门级/物理的 1000 条与派生结果 JSON |
| `05-日志/` | 结论对应的原始日志（CPU 三档、GPU 优化八分片、nano-on-GPU 两档） |
| `06-源码与脚本/` | 位精确补丁源码、P3 算子 RTL、GPU 优化内核、全部驱动脚本 |
| `07-课程包依赖/` | 课程包原件：`SPEC.json`、`MANIFEST.sha256`、`release.json`、`verify_release.py`、`data/golden/`（golden 向量）、`data/nano/`（冻结会话 sessions.json + model-card）、`data/resources/`、`data/records/`、`data/arrays/`、`data/summary/` |
| `00-一键复现/` | `oneclick-repro.sh`（一键复现入口；详细步骤见 `01-文档/复现说明-第三方.md` 与 `版本绑定表.md`） |

## 校验

```bash
unzip submission-final.zip -d final
cd final && sha256sum -c SHA256SUMS.txt   # 包内逐文件校验（{len(rows)} 个文件，解压后总 {total/1e6:.1f} MB）
```

- 逐文件清单：包内 `SHA256SUMS.txt`（sha256 + 相对路径，共 {len(rows)} 条）；zip 同级另有 `submission-final-filelist.csv`。
- 整包指纹：zip 同级 `submission-final.zip.sha256`（`sha256sum -c submission-final.zip.sha256`）。
- 文件数：{len(rows)}；解压后 {total/1e6:.1f} MB；其中证据包 {sum(1 for r in rows if r['path'].startswith('03-'))} 个文件。

## 复核入口（10 分钟）

1. `01-文档/交付说明.md` §2 —— 五步复核顺序；
2. `02-报告与交付件/report.html`（或 `report.pdf`）—— 29 章正文，含四格、消融、预测、复现手册、整芯片签核；
3. `03-证据包/` —— 每个包内有 `README.md` 与 `SHA256SUMS.txt`；
4. `04-结果数据/` —— 报告头条数字的原始 JSON（1000 条记录级）。
"""
    (STAGE / '00-PACKAGE-README.md').write_text(readme, encoding='utf-8')

    # re-checksum including the README we just wrote
    rows = []
    for f in sorted(STAGE.rglob('*')):
        if not f.is_file() or f.name == 'SHA256SUMS.txt':
            continue
        arc = f.relative_to(STAGE).as_posix()
        rows.append({'path': arc, 'size': f.stat().st_size, 'sha256': sha256(f)})
    total = sum(r['size'] for r in rows)
    with io.open(STAGE / 'SHA256SUMS.txt', 'w', encoding='utf-8', newline='\n') as fh:
        for r in rows:
            fh.write(f"{r['sha256']}  {r['path']}\n")

    zip_path = DIST / 'submission-final.zip'
    with zipfile.ZipFile(zip_path, 'w', zipfile.ZIP_DEFLATED, compresslevel=9) as zf:
        for f in sorted(STAGE.rglob('*')):
            if f.is_file():
                zf.write(f, f.relative_to(STAGE).as_posix())
    zsha = sha256(zip_path)
    (DIST / 'submission-final.zip.sha256').write_text(f'{zsha}  {zip_path.name}\n', encoding='utf-8')

    with io.open(DIST / 'submission-final-filelist.csv', 'w', encoding='utf-8', newline='\n') as fh:
        w = csv.writer(fh)
        w.writerow(['path', 'size', 'sha256'])
        for r in rows:
            w.writerow([r['path'], r['size'], r['sha256']])

    print('zip        ', zip_path)
    print('zip bytes  ', zip_path.stat().st_size)
    print('zip sha256 ', zsha)
    print('files      ', len(rows), 'uncompressed', total)
    print('skipped    ', len(skipped))
    for s, why in skipped[:12]:
        print('   skip', why, s)


if __name__ == '__main__':
    main()
