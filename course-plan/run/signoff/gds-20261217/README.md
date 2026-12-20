# GDS / DRC / LVS 补齐证据包（2026-12-17）

- `gds_lvs.json`：机器可读汇总（两颗芯片重构 GDS 的元数据/sha256；GPU 顶层 DRC 0 违例；CPU 顶层 DRC 内存不足失败；GPU 顶层 LVS Netlists don't match）。
- `gpu_drc.log` / `gpu_drc.lyrdb`：GPU 顶层 KLayout DRC 日志与报告（0 违例，229 s，6.89 GB）。
- `cpu_drc.log`：CPU 顶层 DRC 失败日志（std::bad_alloc，362 s）。
- `gpu_lvs.log`：GPU 顶层 KLayout LVS 日志（1,253 s，Netlists don't match）。
- `gpu_def2stream.log` / `cpu_def2stream.log`：def2stream 生成 GDS 的日志（空宏占位告警）。
- `gpu_cdl.log` / `gpu_cdl2.log`：OpenROAD 生成 CDL 的日志（第一次 ODB-0287，第二次成功）。
- `gds_*_build.sh` / `gds_*_drc.sh` / `gpu_cdl*.sh` / `gpu_lvs.sh` / `collect_gds_evidence.sh`：全部生成脚本。

口径：GDS 为「顶层布线 + sky130 标准单元 + 宏空占位」的重构版（包内无原始 GDS）；宏内部版图、CPU 顶层 DRC/LVS 与流片级签核仍不可独立复核。详见 `run/物理版图GDS-LVS补齐.md`。
