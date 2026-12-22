# Nano 第四臂（激进编译档）证据，2026-12-13 18:45

- `wp5-cpu-nano12-o2b.json`：12 题的 token / 逐 token cycles / total_cycles（62,829,569）。
- `nano12_arm_o2b.out`：逐题运行日志（每行 tok=、cycles=、total=、秒数）。
- `nano12_arm.py`：档位切换器（`o2b` = `-O2 -finline-functions -funroll-loops -fpeel-loops -flto`；
  修改 `sources/integration/litex/native_nano_bios/Makefile` 末行 CFLAGS，并清 `.o/.d/bios.elf/bios.bin`）。
- `nano_o2b_cmp.py`：四臂汇总（-Os 86,710,929 / -O2 80,403,537 / -O3 88,180,605 / o2b 62,829,569；
  逐题几何平均 +37.94%，token 12/12 且逐题与 -Os 完全一致）。
- `probe_meson.py`：PATH/meson 探针（子进程必须带 `sources/.venv/bin`，否则 `shutil.which('meson')` 为 None）。
