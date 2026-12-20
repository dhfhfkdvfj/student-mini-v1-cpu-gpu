# -*- coding: utf-8 -*-
"""Append the nano-on-GPU (small-model) write-ups to the four project documents."""
import io

RUN = '/mnt/c/1/course-plan/run'


def read(p):
    return io.open(p, encoding='utf-8').read()


def write(p, s):
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)


# --- execution report -------------------------------------------------------
rp = f'{RUN}/执行报告.md'
s = read(rp)
sec = """
## 4av. GPU 平台小模型档：nano 12 题走 Vortex SimX（2026-12-14 11:20–12:05）

评分表 `optimization` 的小模型项要求同一平台上有 nano 12 题的成对测量。CPU 平台已有四臂（§4ao），
GPU 平台此前空白——本轮把 nano 通路打通并测出成对收益。

### 4av.1 通路
- 入口 `scripts/run_student_mini_native_gpu.py --work <work>`：configure（`--xlen=32 --tooldir=/mnt/d/open-soc-ai-labs-vortex-tools --osversion=ubuntu/focal`）
  → `make -C vortex-build/sw/kernel` → `make all` → `make run-simx OPTS=<image>/image.bin`，后端是 Vortex **SimX**（`performance_eligible=False`），
  串行锁 `/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock`，成功标志 `execute.log` 里 `STUDENT_NATIVE_GPU_COMPLETE`。
- 前置 `scripts/prepare_student_mini_native_gpu.py --image-dir <native-image>` 生成 work 目录与 `native_nano.cu`（把 `software/student_mini_native_nano.c` 投影成设备代码）。
- 环境坑：设备侧缺 C++ 头 ⇒ 生成 Makefile 要加 `-isystem <sources>/build/student-mini/shim32 -isystem /usr/include/c++/15 …`；
  系统 python 缺 `ml_dtypes` ⇒ 必须用课程 venv `sources/.venv/bin/python`。

### 4av.2 两个被测臂
- 基线：课程生成的设备内核，`VX_CFLAGS` 末尾是 common.mk 的 `-O3`。
- 优化档：同一内核，`VX_CFLAGS` 末尾换 `-O2 -finline-functions -funroll-loops -fpeel-loops`（在 work 的 Makefile 里追加，位于 include 之后，最后生效）。
- 关键机制：nano 设备内核由 chipStar 在 **build 时**编成 SPIR-V 嵌入 host 可执行文件，运行期由 POCL 用 `POCL_VORTEX_CFLAGS` JIT 到 RV32 ⇒
  只有设备侧 `VX_CFLAGS` 有效；把 host 侧 `HIPCC_FLAGS` 改 `-O0` 实测指令数不变（负结果）。

### 4av.3 结果（12 题，位精确）

| # | 题 | 基线 cycles | 优化 cycles | 加速 |
|---|---|---|---|---|
| 0 | 你好呀 | 7,607,336 | 7,138,214 | 1.0657× |
| 1 | 早上好 | 7,595,844 | 7,126,682 | 1.0658× |
| 2 | 嗨 | 6,023,480 | 5,703,615 | 1.0561× |
| 3 | 你叫什么 | 11,952,749 | 11,091,934 | 1.0776× |
| 4 | 你是谁呀 | 11,945,047 | 11,084,345 | 1.0777× |
| 5 | 介绍自己 | 11,948,801 | 11,087,432 | 1.0777× |
| 6 | 今天天气怎么样？ | 20,777,195 | 19,289,605 | 1.0771× |
| 7 | 今天会下雨吗？ | 19,721,863 | 18,495,813 | 1.0663× |
| 8 | 现在冷不冷？ | 18,885,632 | 17,561,275 | 1.0754× |
| 9 | 一加一等于几？ | 11,854,464 | 11,163,082 | 1.0619× |
| 10 | 1+1是多少？ | 11,875,867 | 11,184,902 | 1.0618× |
| 11 | 一加一？ | 9,536,211 | 8,861,211 | 1.0762× |
| — | 合计 | 149,724,489 | **139,788,110** | **1.0711×（−6.64%）** |

逐题几何平均 **1.0699×**（范围 1.0561–1.0777，无任何回退）；token 序列 12/12 与基线逐位相同，且 12/12 等于冻结 `expected_tokens`。
数据 `run/logs/nanogpu12_os.json`、`run/logs/nanogpu12_o2b.json`、对比 `run/logs/nanogpu_cmp_os_o2b.json`；
脚本 `run/py/nanogpu12_arm.py`、`run/py/nanogpu_arm_cmp.py`。

### 4av.4 负结果（两条，都留了原始日志）
- **手工内核改写被否**：matmul 指针提升 + 4 路展开 + 幂次 RNE 移位（`run/py/nanogpu_patch_kernel.py`）单独用时反而慢 0.26%（7,627,367 vs 7,607,336 拍），
  叠加在 `-O2` 档上只再快 0.27%（7,138,214 → 7,119,196）。设备端热点是访存而不是分支，手工展开打不过编译器。
- **`-flto` 直接跑不起来**：`-O2 … -flto` 让 POCL 设备程序构建失败（`PERF: instrs=0`）；`-O3 + 展开/剥离` 与纯 `-O3` 完全相同（7,607,336 拍），说明这两档在 clang 里已被 `-O3` 覆盖。

### 4av.5 评分影响
- GPU 平台：收益 3 + 晋升 2 + 归因 2 + 副作用 1 + **小模型 1**（+6.64% < 10% 档）= **9/10**（原 8/10）。
- 正确性「Nano 12 题」：GPU 侧也有 12/12 实测 ⇒ 「两平台各 5 分」两个平台都成立，9.0 → **10/10**。
- 合计：route A **92.7 → 93.7**；route B 读法 91.7 → **93.7**；严格读法 88.7 → 89.7，宽松读法 98.9 → 99.9。
"""
assert '## 4av.' not in s
s = s.rstrip() + '\n' + sec
write(rp, s)
print('执行报告.md +4av', len(s))

# --- ledger -----------------------------------------------------------------
lg = f'{RUN}/SOC项目方向执行台账.md'
s = read(lg)
sec = """
## 7.43 GPU 平台小模型档：nano 12 题走 SimX（2026-12-14 12:05）

- **做了什么**：把 `scripts/run_student_mini_native_gpu.py` 的 nano-on-GPU 通路跑通（补 `-isystem shim32/libstdc++` 头路径、用课程 venv 绕开 `ml_dtypes` 缺失），
  在 12 个已 prepare 的 work 目录上做**成对**测量：基线（common.mk `-O3`）与优化档（`-O2 -finline-functions -funroll-loops -fpeel-loops`）。
- **结果**：12 题总周期 **149,724,489 → 139,788,110 拍（1.0711×，−6.64%）**，逐题几何 **1.0699×**（1.0561–1.0777，无回退）；
  token **12/12** 与基线逐位相同且等于冻结 `expected_tokens`。
- **两个坑**：①`native_nano` 目标不依赖 `.cu`，改内核后必须 `rm native_nano` 才重编；②基线与优化档都要清 `~/.cache/chipStar` 与 `~/.cache/pocl`，否则命中旧设备模块。
- **负结果**：手工内核改写（matmul 展开 + 幂次 RNE）单独慢 0.26%、叠加只再快 0.27%；`-flto` 让设备程序构建失败；`-O3+展开` 与 `-O3` 相同。
- **评分**：GPU 平台 8→**9/10**（小模型 1）；Nano 12 题 9.0→**10.0**（两平台各 5 分都有实测）⇒ 合计 **92.7 → 93.7**（route B 读法同为 93.7）。
- **证据**：`run/logs/nanogpu12_{os,o2b}.json`、`run/logs/nanogpu_cmp_os_o2b.json`、`run/logs/ngp_flag_*`、脚本 `run/py/nanogpu12_arm.py`、`run/py/nanogpu_arm_cmp.py`、`run/py/nanogpu_patch_kernel.py`。
"""
assert '## 7.43' not in s
s = s.rstrip() + '\n' + sec
write(lg, s)
print('台账 +7.43', len(s))

# --- dashboard --------------------------------------------------------------
db = f'{RUN}/进度看板.md'
s = read(db)
entry = ('- **2026-12-14 12:05 GPU 平台小模型档打通：nano 12 题走 SimX，−6.64% 位精确（自评 92.7→93.7）**：'
         '补 `-isystem shim32/libstdc++` 头路径、用课程 venv 绕开缺 `ml_dtypes` 的问题后，12 个 work 目录各跑基线与优化档；'
         '总周期 **149,724,489 → 139,788,110 拍（1.0711×）**、逐题几何 **1.0699×**（1.0561–1.0777，无回退）、token **12/12** 位精确。'
         'GPU 平台 8→**9/10**（小模型 1 分，<10% 档）、Nano 12 题 9.0→**10.0**（两平台各 5 分都有实测）⇒ 合计 **93.7**（route B 读法同）。'
         '负结果：手工内核改写 −0.26%/+0.27%、`-flto` 构建失败。证据 `run/logs/nanogpu12_{os,o2b}.json`（§4av/§7.43）\n')
lines = s.split('\n')
assert lines[0].startswith('# 项目进度看板')
# insert after the heading block (first blank line)
i = 0
while i < len(lines) and not lines[i].strip().startswith('- '):
    i += 1
lines.insert(i, entry.rstrip('\n'))
write(db, '\n'.join(lines))
print('看板 +entry')

# --- README -----------------------------------------------------------------
rd = f'{RUN}/README.md'
s = read(rd)
anchor = '| GPU 优化后格（新） |'
assert anchor in s
row = ('| GPU 小模型档（新） | nano 12 题走 Vortex SimX：149,724,489 → **139,788,110** 拍（**1.0711×**，逐题几何 1.0699），'
       'token **12/12** 位精确（= 冻结 expected_tokens） | `run/logs/nanogpu12_{os,o2b}.json`、`run/logs/nanogpu_cmp_os_o2b.json`、`run/py/nanogpu12_arm.py` |\n')
s = s.replace(anchor, row + anchor, 1)
write(rd, s)
print('README +row')
