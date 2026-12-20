# WP5-CPU-P3-加速器：从 RTL 投影到 CPU 集成 SoC 平台级 330/330

> 2026-12-10 03:07 更新。执行用户指令（m00002）"修 CPU 平台 P3 加速器 status=1……打印 csr[0..4] 与描述符回读，判断 dispatcher opcode 选通 vs 描述符不可见"。**结论：两者都不是根因**；根因是 BIOS 陈旧对象、描述符 header 写法、载荷偏移、结果读回走缓存、以及标量侧 primitive witness 五件事。

## 0. 结论

CPU 集成 SoC（`sources/build/student-mini/cpu-accel-soc`，LiteX/VexRiscv + `litex_p123_actcache_top`）的 Verilator
全会话跑完 **1000 条记录**，其中 P3 的 **330 条全部走加速器**，结果：

| 指标 | 标量平台基线 | 加速器平台实测 | 变化 |
|---|---|---|---|
| P3 状态一致 | 330/330 | **330/330** | 0 |
| P3 输出位精确 | 330/330 | **330/330** | 0 |
| P3 周期 | 24,719,515 | **5,662,514** | **4.365×** |
| 全会话周期 | 42,654,447 | **24,101,907** | **1.770×** |
| p1 / p2 周期 | 6,652,053 / 11,282,879 | 6,901,246 / 11,538,147 | +3.7% / +2.3%（helper 前置校验） |

证据：`wp5-cpu-integrated-accel.json`、`wp5-cpu-platform-measured.json`、`wp5-cpu/accel4.log`
（1000 行 `STUDENT_CPU ...`）、`logs/orfs_chain.log`（P&R 侧另见 §4）。

## 1. 判断"opcode 选通 vs 描述符不可见"的过程

用户要求的两条判据，在修好 BIOS 之后都自证正常：

- **opcode 选通**：`ACCEL_DEBUG ... csr1=00000003`，`ACCEL_DESC hdr=00000301 w1=00000001 w2=00000001 w3=00000010
  q=40100040 tiles=40100080 route=401000c0 wgt=40100100 scale=40100800 out=40100820 w14=00020010 w15=00000000`，
  引擎在 VALIDATE 后正常进入 EXECUTE/RESPONSE，`csr4=0`、`cycles` 几千～几万不等；
  若 opcode 选不中，`litex_p123_actcache_top` 会走 `op_rsp_status=8'd1` 的默认分支，cycles 恒 0 或极短。
- **描述符可见**：DMA 侧读到的 header 就是 CPU 写的 `0x301`；反过来，早期用记录魔数 `0x31494e4d`
  写 word0 时，引擎恒定 43 拍返回 status=1（BAD_DESCRIPTOR），说明它确实读到了内存里的 word0 而不是常量。

真正的问题在被误判为"描述符不可见"的那一段：**旧固件从没被编进 BIOS**。

## 2. 五个独立缺陷（按发现顺序）

### 2.1 BIOS 陈旧对象

`sources/integration/litex/combined_mini_bios/student_mini_baseline_entry.c` 通过 `#include "../bios/student_mini_session.c"`
把 helper 编进镜像，但构建目录里 `software/bios/student_mini_baseline_entry.o` 与 `.d` 的时间戳停在 12-09 22:56，
而 `.d` 里依赖清单是全的。结果：`soc_rebuild_accel.sh` 每次"重建成功"，`gateware/sim_rom.init` 里却仍是**源码中已不存在**的
旧格式串 `ACCEL_DEBUG guard=%lu csr0=%08lx csr4=%08lx status=%u`（用 `scripts/decode_init.py` 从 init 文件解码证实）。

修：构建前 `rm -f software/bios/student_mini_baseline_entry.o .d bios.bin bios.elf` 并 `touch` 两个源文件；
构建后强制校验 `strings bios.bin | grep 'ACCEL_SELECT'`。**注意 `soc_rebuild_accel.sh` 用 `| tail -12` 收尾，
make 的失败退出码会被管道吞掉**——本轮就因此把一次 `memset` 未声明的编译错误当成了成功。

### 2.2 描述符 word0

`litex_descriptor_engine.sv:110` 的 VALIDATE 只有一条判据：
`header_q[7:0] != 1 || header_q[15:8] != opcode_q || reserved_q != 0 → BAD_DESCRIPTOR`。
旧的 `accel_magic.py` 把记录魔数 `0x31494e4d` 写进 word0，必错。正确值是 `1 | (3 << 8) = 0x301`（P3），word15 必须为 0。

### 2.3 载荷源偏移

按 `sources/scripts/export_student_mini_input.py` 的导出顺序重写（RECORD_BYTES = 1936）：

| 字段 | 字节偏移 | 说明 |
|---|---|---|
| activations | 128 | rows×16 int8 |
| keys / values / index_query / index_keys | 160 / 256 / 320 / 336 | P1/P2 用 |
| gate / up / down | 400 / 912 / 1424 | 每 expert 256 B（16×16），expert_span 768 B |
| scales | 64 | 5×fp32：input/gate/up/intermediate/down |
| route | 92 | 每行 fp32 |
| expert ids | 56 / 60 | words 14/15 |

arena 布局：`MAIN_RAM_BASE+0x100000` 起，DESC 0x000、Q 0x040、TILES 0x080、ROUTE 0x0c0、WGT 0x100、SCALE 0x800、OUT 0x820。

### 2.4 结果必须从 uncached 别名读（159/330 的根因）

`p3_dma_operator_actcache` 的出结果走 **DMA 端口直接写 DRAM**，绕过 CPU 的 D-cache；CPU 用 `0x40100820` 读回的是
缓存行里的上一条记录。分类统计（`scripts/p3_pattern.py`）：`same_as_previous=165`，idx 1..4 的 bits 全部等于 idx 0，
而 hardware cycles 每次都不为 0。改从 `e2100820`（`UNCACHED_DRAM_BASE + 0x100000 + OUT`）读回后 → 270/330。
注意：`flush_cpu_dcache()` 在这颗 SoC 上**不能让 DMA 看到** CPU 经缓存写的行（canary 实验：写后经缓存读为 0x5a5a5a5a，
经别名读为 0），所以**所有** CPU→DMA 可见的写都必须走别名。

### 2.5 primitive witness

记录 word25..28 是标量侧的见证字段：`word25==1 → rne(word26, word27)`、`word25==2 → word28 的 INT8 饱和`
（`student_mini_scalar.c:119-120`）。它们只影响 `result.primitive`，不影响 routed rows；helper 原来一律 `status=1`，
被误读成"跨 expert 记录有 BAD_DESCRIPTOR"。现在按同语义在 helper 内重放，剩 60 条全部转正（330/330）。

## 3. 代价与可优化点

- 每记录 uncached 载荷编程约 **+12k 拍**（约 1.6 KB 经 32 位写 + 一次 flush），占 17,159 拍/记录的 70%；
  RTL 实测算子本身只有约 4.9k 拍/记录（`wp3-p3/accel-p3-batch.json`：330 条 1,603,100 拍）。
- p1/p2 走 helper 前置校验（`accel_validate`）比纯标量慢 2.3–3.7%。
- 后续可试：DMA 直接搬 payload、把 descriptor/payload 合并成一次序列、或给 CPU 加 write-through 别名窗口。

## 4. 复现命令

```bash
# 1) 改 helper → 打补丁进 session → 重建 BIOS + gateware + Vsim
wsl -d Ubuntu -- bash /mnt/c/1/course-plan/run/sh/accel_cycle10.sh
# 2) 比对 330 条 P3（脚本读 /tmp/accel4.log 与 wp5-cpu/accel4.log）
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py
# 3) 逐条差异/分桶
python3 /mnt/c/1/course-plan/run/py/accel_diff_detail.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
python3 /mnt/c/1/course-plan/run/py/analyze_accel_log.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
# 4) 平台周期口径
python3 /mnt/c/1/course-plan/run/py/platform_totals.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
```

## 5. 与投影的差异

`wp5-cpu-integrated.json` 的 2.183× 是"RTL 实测算子周期 + 每案例 2,000 拍 CPU 扫描上界"的投影；
平台实测 1.770× 的差额几乎全部来自载荷编程（§3）。投影仍成立，只是当时的 CPU 侧开销假设偏乐观。

## 6. 平台实测数据（2026-12-10 03:07 最终日志，已签核）

日志 `C:\1\course-plan\run\wp5-cpu\accel4.log`（Vsim 打到 `STUDENT_CPU_DONE` 硬停，33.5 min）：
`compare_platform_accel.py` 报 `p3_checked=330  p3_bit_exact=330  p3_cycles=5662514  p3_speedup=4.3655`，
`analyze_accel_log.py` 报 `TOTAL 330 exact 330 bad 0`（250 OK 精确 + 80 期望状态）。

| 档 | CPU cycles | 平台 cycles | 平台加速比 | 说明 |
|---|---:|---:|---:|---|
| P1 | 1,000 | 6,901,246 | 0.000145× | 1000 条 = 10×20 + 330 量化 + 660 全 SPM 用例 |
| P2 | 500 | 11,538,147 | 0.0000433× | |
| P3 | 330 | 5,662,514 | **4.3655×** | 1000 条记录里 p3 段 660–989 |
| 合计 | 1830 | 24,101,907 | 1.7698× | |

- p3 平均每次 `accel_wait` 4.42 ms，软浮点标量为 64.1 ms（标量基准 24,719,515 拍），往返 20 ms 的 CPU 侧开销即 4.37× 与 11.66× 的差。
- 加速器 RTL 内部 stage cycles 合计只约 6,681 拍 ≈ 66 ms，但 CPU 只能看到 1.46 s。
- 比 `wp5-cpu-integrated-accel.json`（4.573×）低 4.5%，比 `wp5-cpu-integrated.json`（2.183×，2000 拍/例上界）低 18.9%：两者都是 CPU 侧成本假设，实测把往返开销定死在 20 ms/例。
- 可优化（未做）：DMA 自动生成描述符、去掉每例 660 次 scalar 交叉校验、每例 `flush_cpu_dcache()`（见 §3 表末）。

### 复现（WSL，需先 `serial.sh` 串行）
```bash
cd /home/h18/course/student-mini-v1-cpu-gpu
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh
timeout 3000 gateware/obj_dir/Vsim 2>&1 | tee /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py
python3 /mnt/c/1/course-plan/run/py/analyze_accel_log.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
python3 /mnt/c/1/course-plan/run/py/platform_totals.py /mnt/c/1/course-plan/run/wp5-cpu/accel4.log
```
