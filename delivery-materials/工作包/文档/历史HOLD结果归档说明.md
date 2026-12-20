# 历史 HOLD 结果归档（非当前证据）

这些 JSON 是 2026-12-08 前后的早期 CPU 基线/候选记录，`status` 字段为 `HOLD`、`counts.HOLD=1000`（PASS/FAIL 均为 0）。原因：当时 CPU 1000 题基线/候选只落了 HOLD 记录，没有形成可判定的 PASS/FAIL（DMA 故障路径尚未纳入）。2026-12-20 v9 起 A2/D.1 的 CPU 证据改用逐臂日志与重跑 JSON：

- CPU RTL 臂：`run/logs/cpuonly-os.log`、`cpuonly-opt-src.log`（1000/1000 PASS）；
- CPU 布线后网表：`run/dist/cpu_netlist_pre.json`、`cpu_netlist_post.json`（1000/1000 PASS）；
- GPU RTL/门级：`run/gpu-fault-base-results.json`、`gpu-fault-opt-results.json`、`run/dist/gpu_netlist_pre.json`、`gpu_netlist_post.json`（1000/1000 PASS）。

本目录文件仅保留作审计追溯，不再作为 A1.4 / A4.2 / A2 / D.1 证据，也不进入交付包。

| 原路径（run/） | 归档文件 | 字节 | status | HOLD 条数 | reason 首行 |
|---|---|---:|---|---:|---|
| baseline-results.json | baseline-results.json | 19315949 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| candidate-results.json | candidate-results.json | 19315656 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| baseline-results-rerun.json | baseline-results-rerun.json | 19315949 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| candidate-results-2215.json | candidate-results-2215.json | 19315656 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| results-probe.json | results-probe.json | 19315645 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| results-probe2.json | results-probe2.json | 19315681 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| results-v4b.json | results-v4b.json | 19315656 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| wp5-cpu-promo1.json | wp5-cpu-promo1.json | 19315949 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
| wp5-cpu/results.json | wp5-cpu-results.json | 19315656 | HOLD | 1000 | All CPU baseline records from the single executed baseline/Nano ROM; DMA fault injection, full protocol/physical and Nano quality qualification remain separate |
