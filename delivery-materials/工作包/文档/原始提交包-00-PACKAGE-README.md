# 最终提交包（20261220T150939Z）

本包是 `C:\1\course-plan` 下全部交付物的自包含快照：报告、计划书、证据包、结果数据、日志与脚本。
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
cd final && sha256sum -c SHA256SUMS.txt   # 包内逐文件校验（3544 个文件，解压后总 206.2 MB）
```

- 逐文件清单：包内 `SHA256SUMS.txt`（sha256 + 相对路径，共 3544 条）；zip 同级另有 `submission-final-filelist.csv`。
- 整包指纹：zip 同级 `submission-final.zip.sha256`（`sha256sum -c submission-final.zip.sha256`）。
- 文件数：3544；解压后 206.2 MB；其中证据包 310 个文件。

## 复核入口（10 分钟）

1. `01-文档/交付说明.md` §2 —— 五步复核顺序；
2. `02-报告与交付件/report.html`（或 `report.pdf`）—— 29 章正文，含四格、消融、预测、复现手册、整芯片签核；
3. `03-证据包/` —— 每个包内有 `README.md` 与 `SHA256SUMS.txt`；
4. `04-结果数据/` —— 报告头条数字的原始 JSON（1000 条记录级）。
