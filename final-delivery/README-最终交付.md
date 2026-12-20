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
