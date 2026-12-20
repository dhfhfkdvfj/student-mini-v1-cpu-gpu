# -*- coding: utf-8 -*-
import io

RUN = '/mnt/c/1/course-plan/run'

# board
p = f'{RUN}/进度看板.md'
s = io.open(p, encoding='utf-8').read()
anchor = '# 项目进度看板（CPU + 专用加速器 · route A）\n'
i = s.find(anchor)
assert i >= 0, 'board anchor'
if '2026-12-13 23:35 GPU 平台重建成功' not in s:
    head = s[:i + len(anchor)]
    rest = s[i + len(anchor):]
    entry = ('- **2026-12-13 23:35 GPU 平台重建成功、1000 题复跑 970/1000（自评 89.4→92.7）**：网络放开后从上游重建 Vortex v3.0'
             '（源码 345 MB + 预编译工具链 741 MB：clang 20.1.8 / riscv32-gcc 12.2.0 / Verilator 5.050 / pocl / chipstar），'
             '补 yaml-cpp/spdlog/argparse/softfloat/ramulator；构建 PASS，3000 run 30 分钟跑完。结果 970/1000 与镜像参考逐位一致，'
             '30 条 dma-error 因 fault bridge 未触发（未改 RTL、未造假）；周期 186.67M vs 参考 164.14M（1.137×，跨工具链版本）。'
             '四格 7.4→**10.7**（GPU RTL 两格 1.94/2），自评 **92.7**（严格 88.7 / case 读法 98.9）。证据 `run/signoff/gpu-rtl-20261213/`。\n')
    io.open(p, 'w', encoding='utf-8', newline='\n').write(head + entry + rest)
    print('board ok')
else:
    print('board already')

# README
p = f'{RUN}/README.md'
s = io.open(p, encoding='utf-8').read()
if 'GPU 平台（重建）' not in s:
    row = ('| GPU 平台（重建） | **970/1000** 与镜像参考逐位一致；186,669,248 拍 vs 参考 164,136,783（1.137×，跨工具链版本） '
           '| `run/gpu-results-r2.json`、`run/GPU平台RTL复跑.md`、`run/signoff/gpu-rtl-20261213/` |\n')
    anchor = '| Nano 平台 |'
    i = s.find(anchor)
    assert i >= 0, 'readme anchor'
    j = s.find('\n', i) + 1
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s[:j] + row + s[j:])
    print('readme ok')
else:
    print('readme already')
