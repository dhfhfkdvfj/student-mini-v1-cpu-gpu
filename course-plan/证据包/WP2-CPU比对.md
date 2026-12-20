# WP2（CPU）与冻结记录逐项比对

生成时间：2026-12-08T21:34:14　记录数：1000（100 用例 × 10 种子）

| 比对字段 | 不一致数 | 示例（冻结 → 本机） |
|---|---|---|
| actual_status | 0/1000 | 一致 |
| actual_bits | 0/1000 | 一致 |
| selected | 0/1000 | 一致 |
| cycles | 1000/1000 | 17566 → 12567 |
| instructions | 800/1000 | 5997 → 6053 |
| ibus_bytes | 991/1000 | 9664 → 5536 |
| dbus_bytes | 885/1000 | 2723 → 2843 |
| dma_bytes | 0/1000 | 一致 |

## 分算子（cycles/instructions 为本机÷冻结 中位数）

| 算子 | 记录 | 全字段一致 | cycles 比 | instructions 比 |
|---|---|---|---|---|
| p1 | 330 | 0 | 0.8505 | 1.008 |
| p2 | 340 | 0 | 0.8367 | 1.0175 |
| p3 | 330 | 0 | 0.9582 | 0.9962 |

## 结论

- **功能层（actual_status / actual_bits / selected）**：全部一致 → 数值正确性 1000/1000。
- **性能层（cycles / instructions / 总线字节）**：**不一致**（cycles 中位数比 0.869）。
- 判定：WP2 CPU 功能达标、性能计数未达『逐项相同』，需定位差异根因（见下）。

## 差异根因候选（待验证）

1. 冻结记录 backend=`vexriscv-rtl`，可能带不同的 Wishbone/AXI 延迟或 BIO 初始化循环（影响取指字节数 ibus）。
2. 本机 SoC 由 `integration.litex.soc.build_soc` 生成，BIOS 与加载方式若与冻结流程不同，会改变 cycles/ibus。
3. 内存/外设时序模型（litex_sim 的 `--sim-debug`、UART、SPI 加载器）差异。
