#!/bin/bash
set -e
P=/mnt/c/1/course-plan
D=$P/最终交付
rm -rf "$D"
mkdir -p "$D/01-报告与评分" "$D/02-证据与索引" "$D/03-最终提交包" "$D/04-核心数据" "$D/05-文档"
cp "$P/run/report/report.html" "$D/01-报告与评分/report.html"
cp "$P/run/dist/report.pdf" "$D/01-报告与评分/report.pdf"
cp "$P/run/清单个人-自评-v7.md" "$D/01-报告与评分/清单个人-自评-v7.md"
cp "$P/run/清单个人-自评-v8.md" "$D/01-报告与评分/清单个人-自评-v8.md"
cp "$P/run/清单个人-自评-v9.md" "$D/01-报告与评分/清单个人-自评-v9.md"
cp "$P/run/CPU布线后网表1000题与A3.5-CPU复现.md" "$D/05-文档/CPU布线后网表1000题与A3.5-CPU复现.md"
cp "$P/run/dist/checklist_metrics.json" "$D/01-报告与评分/checklist_metrics.json"
cp "$P/run/dist/checklist_ladder.json" "$D/01-报告与评分/checklist_ladder.json"
cp "$P/run/dist/checklist_a2_rtl_arms.json" "$D/01-报告与评分/checklist_a2_rtl_arms.json"
cp "$P/run/dist/checklist_a2_rtl.json" "$D/01-报告与评分/checklist_a2_rtl.json"
cp "$P/run/dist/release.json" "$D/01-报告与评分/release.json"
cp "$P/run/dist/evidence-index.html" "$D/02-证据与索引/evidence-index.html"
cp "$P/run/dist/evidence-index.csv" "$D/02-证据与索引/evidence-index.csv"
cp "$P/run/dist/evidence-index.pdf" "$D/02-证据与索引/evidence-index.pdf"
cp "$P/run/dist/negative-results.pdf" "$D/02-证据与索引/negative-results.pdf"
cp "$P/run/dist/submission-final.zip" "$D/03-最终提交包/submission-final.zip"
cp "$P/run/dist/submission-final.zip.sha256" "$D/03-最终提交包/submission-final.zip.sha256"
cp "$P/run/dist/submission-final-filelist.csv" "$D/03-最终提交包/submission-final-filelist.csv"
for f in dist/pin_compat_full.json dist/gds_lvs.json dist/openram_lib_repro.json dist/signoff_close.json dist/signoff_struct.json dist/signoff_power_check.json dist/power_vectorless_recheck.json dist/d2_gpu_gate.json dist/cpu_netlist_pre.json dist/cpu_netlist_post.json dist/gpu_netlist_pre.json dist/gpu_netlist_post.json dist/cpu_optbanks_signoff.json gate-gpu-opt-results.json gate-gpu-base-results.json gpu-fault-base-results.json gpu-fault-opt-results.json gpu-results.json gpu-results-r2.json \
         logs/cpu1000_final.json logs/nanogpu_openq_gate.json logs/nanogpu_rtltry.json \
         logs/gpu_abl_g1.json logs/gpu_abl_g2.json logs/gpu_abl_g3.json logs/gpu_abl_g4.json logs/gpu_abl_g5.json \
         logs/gpu_opt_compare.json; do
  cp "$P/run/$f" "$D/04-核心数据/$(basename $f)"
done
for f in 执行报告.md README.md 复算报告.md GPU门级仿真-开放问题.md GPU整芯片STA复核.md 签核阶梯复核.md 物理版图GDS-LVS补齐.md OpenRAM宏时序库重建与STA复核.md 整芯片签核实证补齐.md \
         physical-signoff/README.md physical-signoff/gates.csv; do
  cp "$P/run/$f" "$D/05-文档/$(basename $f)"
done
cp "$P/交付说明.md" "$D/05-文档/交付说明.md"
mkdir -p "$D/05-文档/规划"
cp "$P/清单-个人-设计与分析.md" "$D/05-文档/规划/清单-个人-设计与分析.md" 2>/dev/null || cp "/mnt/c/Users/27638/Downloads/清单-个人-设计与分析.md" "$D/05-文档/规划/清单-个人-设计与分析.md"
cat > "$D/README-最终交付.md" <<'EOF'
# 最终交付（2026-12-20 更新：清单满分 100.0）

本文件夹是《清单-个人-设计与分析.md》逐项复核后的最终交付：

- 清单自评 **100.0 / 100**（A 40 · B 20 · C 20 · D 20；v9 2026-12-20：A2 四格×两平台、A3.5 CPU、D.2 CPU 补齐），48 行逐项表见 `01-报告与评分/清单个人-自评-v9.md`。
- D.2 GPU 补齐（2026-12-18）：GPU 布线后网表（gate-rtl-w1nt）+ 优化后 kernel 1000 冻结题 **1000/1000 PASS**，逐题与 RTL 优化臂一致；证据 `04-核心数据/gate-gpu-opt-results.json`、`04-核心数据/d2_gpu_gate.json`；证据包 `run/signoff/gpu-gate-opt-20261218/`。
- 报告：`01-报告与评分/report.html`（29 章）、`01-报告与评分/report.pdf`（同目录 PDF 版）。
- 评分机读：`01-报告与评分/checklist_metrics.json`（A2 四臂全 1.0、系数 0.7 → 11.2/16；D_cpu 1.3916；D_gpu 1.2373）。
- 证据索引：`02-证据与索引/evidence-index.html/csv/pdf`（含新包 `gds-20261217`）+ 负结果表。
- 自包含提交包：`03-最终提交包/submission-final.zip`（文件清单与整包 sha256 见同目录 `.sha256`，并可用 `sha256sum -c` 校验）。
- 本轮新证据：GPU 平台 1000 题两臂（fault 功能核重建）**1000/1000 PASS**；GPU D.1 **1.2373**（0 题变慢）；A2 四臂真实化（`04-核心数据/`）。
- 物理版图补齐（2026-12-17 16:50 阶段记录，已被 19:30 全内容 GDS/新门表取代）：空宏顶层 GDS 重构与 DRC/LVS 负结果（GPU 顶层 KLayout DRC 0 违例 229 s；GPU 顶层 LVS Netlists don't match 1,253 s；CPU 顶层 DRC 9.5 GB 下 std::bad_alloc）；**清单自评 90.2 不变**（`05-文档/物理版图GDS-LVS补齐.md`、`04-核心数据/gds_lvs.json`）。
- vectorless 功耗复算（2026-12-17 19:50）：清 internal_power 真宏库 + OpenSTA 0.1 活动率：CPU top **0.189 W**（指南 188.9 mW，差 +0.05%）、GPU full-chip **1.49 W**（指南 1381.48 mW，差 +7.9%），与包内 SAIF 30 窗均值 180.3–184.0 / 1263.7–1263.9 mW 一致（+2.7%~+4.8% / +17.9%）；证据 `04-核心数据/power_vectorless_recheck.json`、`05-文档/整芯片签核实证补齐.md`。
- OpenRAM 宏库重建（2026-12-17 17:00）：OpenRAM 1.2.49 + sky130_fd_bd_sram 位单元库重建 4 类在用宏，**3/4 类 Liberty sha256 与包内 binding 逐字节一致**（dp_80x64_w4 为 residual）；用真库重跑两张顶层 STA：CPU top setup **+0.1071** / hold **+0.2189** ns（包内声明 +0.0648/+0.3252，均 MET），GPU fullchip setup **+0.0418** / hold **+0.1781** ns（包内 +0.090/+0.178，均 MET）；此前的无弧桩结果（+1.1408 / +0.1119）已被取代。证据 `04-核心数据/openram_lib_repro.json`、`05-文档/OpenRAM宏时序库重建与STA复核.md`。
- 整芯片签核实证补齐（2026-12-17 19:30）：CPU 11 PASS / 2 PARTIAL / 1 FAIL = **85.71%**（条件性不通过，G4 引脚兼容 FAIL）；GPU 11 PASS / 3 PARTIAL = **89.29%**（条件性通过，full-chip STA 10 ns）。干净副本自检 0 问题、功耗 30+30 条记录 0 失配、天线 402→0 / 1→0、宏/PDN 37 宏 74/74、结构 LVS 全等（CPU 108,830=108,830、37=37；GPU 419,883=419,883、41=41）、全内容 GDS CPU 443,141,580 B / GPU 1,284,852,432 B（0 空/0 孤儿、bbox=die）、GPU 门级 1 会话 11 token 一致；证据 `04-核心数据/signoff_close.json`、`05-文档/整芯片签核实证补齐.md`。
- 物理签核终判（2026-12-17 21:56）：**CPU 14 PASS / 0 PARTIAL / 0 FAIL = 100%（通过物理签核）**；**GPU 13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%（通过物理签核 G4–G14 全 PASS）**。依据：`04-核心数据/pin_compat_full.json`、`05-文档/整芯片签核实证补齐.md` §5、`run/physical-signoff/`。
- v9 补证（2026-12-20）：A2 四格×两平台 8 臂各 1000/1000（系数 1.0 → 16/16）、A3.5 CPU 网表 11 token = RTL、D.2 CPU 网表 1000/1000（前 47,514,384 → 后 41,109,644 拍，1.1558×；25 ROM bank 重综合+签核）；证据 `04-核心数据/cpu_netlist_pre.json` / `cpu_netlist_post.json` / `gpu_netlist_pre.json` / `gpu_netlist_post.json` / `cpu_optbanks_signoff.json`、`05-文档/CPU布线后网表1000题与A3.5-CPU复现.md`。

校验：在本文件夹运行 `sha256sum -c SHA256SUMS.txt`。
EOF
cd "$D"
find . -type f ! -name SHA256SUMS.txt -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt
sha256sum -c --quiet SHA256SUMS.txt && echo DELIVERY_SHA_OK
echo "== files: $(find . -type f | wc -l)  bytes: $(du -sb . | cut -f1)"
du -sh .
