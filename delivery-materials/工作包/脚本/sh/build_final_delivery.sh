#!/bin/bash
set -e
P=/mnt/c/1/course-plan
D=$P/最终交付
C=/home/h18/course/student-mini-v1-cpu-gpu
rm -rf "$D"
mkdir -p "$D/00-一键复现" "$D/01-报告与评分" "$D/02-证据与索引" "$D/03-最终提交包" "$D/04-核心数据" "$D/05-文档" "$D/06-课程包依赖"
cp "$P/run/oneclick-repro.sh" "$D/00-一键复现/oneclick-repro.sh"
cp "$P/run/report/report.html" "$D/01-报告与评分/report.html"
cp "$P/run/dist/report.pdf" "$D/01-报告与评分/report.pdf"
cp "$P/run/清单个人-自评-v7.md" "$D/01-报告与评分/清单个人-自评-v7.md"
cp "$P/run/清单个人-自评-v8.md" "$D/01-报告与评分/清单个人-自评-v8.md"
cp "$P/run/清单个人-自评-v9.md" "$D/01-报告与评分/清单个人-自评-v9.md"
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
         logs/cpu1000_final.json logs/nanogpu_openq_gate.json logs/nanogpu_rtltry.json logs/openq_cpu_console.json logs/nanogpu_openq_rtl.json \
         logs/gpu_abl_g1.json logs/gpu_abl_g2.json logs/gpu_abl_g3.json logs/gpu_abl_g4.json logs/gpu_abl_g5.json \
         logs/gpu_opt_compare.json; do
  cp "$P/run/$f" "$D/04-核心数据/$(basename $f)"
done
for f in 执行报告.md README.md 复算报告.md 复现说明-第三方.md 版本绑定表.md 贡献与引用.md GPU门级仿真-开放问题.md GPU整芯片STA复核.md 签核阶梯复核.md 物理版图GDS-LVS补齐.md OpenRAM宏时序库重建与STA复核.md 整芯片签核实证补齐.md LLM-on-VexRiscv-开放问题.md LLM-on-VexRiscv-根号5.md CPU布线后网表1000题与A3.5-CPU复现.md \
         physical-signoff/README.md physical-signoff/gates.csv; do
  cp "$P/run/$f" "$D/05-文档/$(basename $f)"
done
cp "$P/交付说明.md" "$D/05-文档/交付说明.md"
cp "$P/run/版本绑定原始.txt" "$D/05-文档/版本绑定原始.txt"
cp "$P/run/版本绑定原始2.txt" "$D/05-文档/版本绑定原始2.txt"
cp "$P/run/版本绑定原始3.txt" "$D/05-文档/版本绑定原始3.txt"
mkdir -p "$D/05-文档/规划"
cp "$P/清单-个人-设计与分析.md" "$D/05-文档/规划/清单-个人-设计与分析.md" 2>/dev/null || cp "/mnt/c/Users/27638/Downloads/清单-个人-设计与分析.md" "$D/05-文档/规划/清单-个人-设计与分析.md"
for n in SPEC.json MANIFEST.sha256 release.json README.md verify_release.py; do
  cp "$C/$n" "$D/06-课程包依赖/$n"
done
cp -r "$C/data" "$D/06-课程包依赖/data"
# 课程包冻结会话文件（nano 12 会话冻结 + model-card）显式列出，便于评审直达
cp "$C/data/nano/sessions.json" "$D/06-课程包依赖/冻结会话-sessions.json"
cp "$C/data/nano/model-card.json" "$D/06-课程包依赖/冻结会话-model-card.json"
mkdir -p "$D/06-课程包依赖/sources/integration/litex/native_nano_bios"
cp "$C/sources/integration/litex/native_nano_bios/Makefile" "$D/06-课程包依赖/sources/integration/litex/native_nano_bios/Makefile"
cat > "$D/README-最终交付.md" <<'EOF'
# 最终交付（2026-12-20 终审修复：清单满分 100.0，报告与自评一致）

本文件夹是《清单-个人-设计与分析.md》逐项复核后的最终交付：

- 清单自评 **100.0 / 100**（A 40 · B 20 · C 20 · D 20；v9 2026-12-20），48 行逐项表见 `01-报告与评分/清单个人-自评-v9.md`。
- 报告：`01-报告与评分/report.html`（29 章，已按 v9 重建）、`01-报告与评分/report.pdf`（同目录 PDF 版）。
- 评分机读：`01-报告与评分/checklist_metrics.json`（A2 四格×两平台 8 臂各 1000/1000，系数 1.0 → **16/16**；A3.2 开放问题 CPU/GPU RTL 逐 token 一致；A3.5 CPU 网表 11 token = RTL；D.2 CPU 网表 1000/1000）。
- 一键复现：`00-一键复现/oneclick-repro.sh`；步骤与预期见 `05-文档/复现说明-第三方.md`，版本绑定见 `05-文档/版本绑定表.md`。
- 课程包依赖：`06-课程包依赖/`（`SPEC.json`、`MANIFEST.sha256`、`release.json`、`verify_release.py`、`data/golden/` golden 向量、`data/nano/` 冻结会话 + model-card、`data/resources/`、`data/records/`、`data/arrays/`、`data/summary/`；另有 `冻结会话-sessions.json` 与 `冻结会话-model-card.json` 直拷副本）。
- 证据索引：`02-证据与索引/evidence-index.html/csv/pdf` + 负结果表。
- 自包含提交包：`03-最终提交包/submission-final.zip`（同目录 `.sha256` 与 filelist CSV）。
- A3.2 开放问题：`04-核心数据/openq_cpu_console.json`、`04-核心数据/nanogpu_openq_rtl.json`、`05-文档/LLM-on-VexRiscv-开放问题.md`（不在 12 冻结题内；CPU/GPU RTL 一致）。
- 整芯片签核终判：**CPU 14 PASS / 0 PARTIAL / 0 FAIL = 100%**；**GPU 13 PASS / 1 PARTIAL（G3 门级抽样）/ 0 FAIL = 96.43%**（`05-文档/整芯片签核实证补齐.md` §1/§5、`05-文档/交付说明.md` §29、`run/physical-signoff/`）。
- 校验：在本文件夹运行 `sha256sum -c SHA256SUMS.txt`。
EOF
cd "$D"
find . -type f ! -name SHA256SUMS.txt -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt
sha256sum -c --quiet SHA256SUMS.txt && echo DELIVERY_SHA_OK
echo "== files: $(find . -type f | wc -l)  bytes: $(du -sb . | cut -f1)"
du -sh .
