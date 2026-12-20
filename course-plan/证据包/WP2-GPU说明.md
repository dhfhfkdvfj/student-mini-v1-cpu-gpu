# WP2-GPU：课程入口不可用，环境侧证据已补齐

执行时间：2026-12-08　结论：**课程 GPU 入口暂时无法在本机运行（缺老师侧文件），但 GPU RTL 环境已用 Vortex 原生产线闭环验证。**

---

## 1. 阻塞点（三类，缺一不可）

| 缺口 | 证据 |
|---|---|
| `scripts/assemble_student_mini_gpu_counters.py` 未发布 | `run_student_mini_gpu_platform_rtl.py:35` `from scripts.assemble_student_mini_gpu_counters import PERF, DCACHE, MEMORY`；`MANIFEST.sha256` 只登记 `assemble_student_mini_gpu_protocol.py`/`_results.py`；包内两 zip 字节数相同（620,846,553 B、3375 条目）均无此文件；全包无 `.git` 可查其它分支 |
| boundary/functional 数据未发布 | 入口需要 `--boundary`（`completion.json`、`project-banked.v`）与 `--functional`（`manifest.json`、`Makefile`、`student_mini.cu`、`device_compat.cc`、`common.h`），另需 `grading/evidence/vortex-physical/staged-openram-banked-manifest.json`；`find` 结果：`project-banked.v`、`student_mini.cu`、`staged-openram-banked-manifest.json` 全部不存在 |
| 路径硬编码 | `run_student_mini_gpu_platform_rtl.py:37-38`：`SOURCE=/mnt/d/open-soc-ai-labs-vortex`、`TOOLS=/mnt/d/open-soc-ai-labs-vortex-tools`（本机已按此布置，可满足此项） |

## 2. 本机已完成的等价验证（环境侧）

1. **源码绑定**：`/mnt/d/open-soc-ai-labs-vortex` HEAD = `b8c5a24336026d9d029a67197160eee6b017f262`，与 `sources.lock.json` 的 vortex 条目一致。
2. **工具链**：Verilator 5.050、LLVM-Vortex `4c836512a60c0b965bb298104e084cd0f07ca962`（clang 20.1.8）、riscv32-unknown-elf-gcc 12.2.0、chipStar/POCL/libc32/libcrt32 全部就位（`/mnt/d/open-soc-ai-labs-vortex-tools`，2.1 GB）。
3. **RTL 闭环**：`./ci/blackbox.sh --driver=rtlsim --cores=2 --app=vecadd` → `PASSED!`，`CONFIGS: num_threads=4, num_warps=4, num_cores=2, num_clusters=1, local_mem_base=0xffff0000, num_barriers=8`，`PERF: instrs=416, cycles=699, IPC=0.595`（50.8 s）。
4. **入口所需的三类计数行**（缺失模块正则要解析的格式）已实测可产出：
   - class 4：`PERF: core0: dcache: reqs=97, miss_r=49 (hit=40%), miss_w=16 (hit=0%), evicts=0, bank_st=5 (utility=95%)`
   - class 7：`PERF: memory: reqs=50 (r=18, w=32), lat=22.2 cyc, bank_st=0 (utility=100%)`、`PERF: core0: lmem: reqs=0, bank_stalls=0 (utility=0%)`、`coalescer: misses=0`
   - 证据：`C:\1\routeB-env-record\logs\11-vortex-rtlsim-perf4-perf7.log`（55,671 B，sha256 `1571ebfb…`）

## 3. 复现命令

```bash
cd /mnt/d/open-soc-ai-labs-vortex
export PATH=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin:$PATH
./ci/blackbox.sh --driver=rtlsim --cores=2 --app=vecadd
./ci/blackbox.sh --driver=rtlsim --cores=2 --app=vecadd --perf=4
./ci/blackbox.sh --driver=rtlsim --cores=2 --app=vecadd --perf=7
```

## 4. 结论与建议

- **WP2-GPU 判为「阻塞（外部依赖）」**：不是环境问题，是课程包缺文件；补齐后本机可以立即跑（路径与工具链已就绪）。
- 已把「环境可用性」以原生 RTLSIM 证据固定下来，可作为 WP2-GPU 的部分交付。
- 若要继续：①找老师要 `assemble_student_mini_gpu_counters.py` 与 boundary/functional 目录；②或按入口 `:237/:253/:257` 的三条正则用法反向重建该模块（可自测，但只消掉一个缺口）。
