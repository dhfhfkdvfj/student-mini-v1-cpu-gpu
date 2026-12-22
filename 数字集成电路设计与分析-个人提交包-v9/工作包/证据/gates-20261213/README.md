# 证据包：G10 / G14 / G3（2026-12-13 03:50）

| 文件 | 说明 | 关键数字 |
|---|---|---|
| antloop.log | 天线循环 4 轮（repair → detailed_route -droute_end_iter 1 → check） | 491 → 102 → 46 → 21；每轮 repair 后 check_antennas=0/0 |
| n9_antenna.log | `repair_antennas -allow_congestion -ratio_margin 3` + `-droute_end_iter 4` | 3,696 net/4,656 pin → 0/0（插 7,505 diodes）→ 重布后 491 |
| g14_sweep.log | SoC 活动率扫描（report_power -global，activity 0→0.30） | 1.30 / 1.42 / 1.54 / 1.78 / 2.03 W；Leak 3.05e-6 W |
| vcd_activity.txt | 块级门级 VCD 活动率（p3_dma_operator_actcache_pow2） | ACTIVITY_MEAN 0.0096、DUTY_MEAN 0.1923（6,330 signals / 2,579 cycles） |
| g3_equiv.log | Yosys 形式等价尝试 | 综合 6,559,206 B/61 s；equiv 284 个 $equiv 未证、liberty 单元无 SAT 模型 |
| antbest_odb.txt | 最好一版布线 DB | 1,015,734,524 B（天线 21） |

判读：G10/G14 = 部分（可复现 + 已知天花板）；G3 = 未做（形式与仿真两条路均缺模型，属工具/资源限制，非流程遗漏）。
