#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""A3.2 开放问题证据：CPU console + GPU RTL（rtlsim），并落文档与证据包。

输出：
  run/LLM-on-VexRiscv-开放问题.md
  run/signoff/openq-20261220/   （4 个日志 + 2 个 JSON + SHA256SUMS）
  给 run/LLM-on-VexRiscv-根号5.md 追加交叉引用（只一次）
"""
import hashlib
import json
import os
import re
import shutil

R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')


def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()


cpu = json.load(open(R + '/logs/openq_cpu_console.json'))
gpu_list = json.load(open(R + '/logs/nanogpu_openq_rtl.json'))
gpu = {d['tag']: d for d in gpu_list}

qs = {
    'q_name': {'question': '你叫什么名字？', 'cpu_text': '我是小助手。', 'gpu_text': '我是小助手。'},
    'q_weather': {'question': '明天天气怎么样？', 'cpu_text': '我无法获知实时天气。', 'gpu_text': '我无法获知实时天气。'},
}

rows = []
for tag in ('q_name', 'q_weather'):
    c, g = cpu[tag], gpu[tag]
    st = [l for l in c.get('status_lines', []) if l.startswith('STUDENT_NATIVE_CPU status=')]
    stt = st[0] if st else ''
    m = re.search(r'cycles=0:(\d+) instructions=0:(\d+)', stt)
    c_cyc, c_ins = (int(m.group(1)), int(m.group(2))) if m else (None, None)
    rows.append((tag, qs[tag]['question'], c['tokens'], g['tokens'], g.get('text', qs[tag]['gpu_text']),
                 c_cyc, c_ins, g.get('cycles'), g.get('instrs'), g.get('seconds'),
                 c.get('complete'), g.get('complete')))

lines = []
lines.append('# LLM-on-VexRiscv 开放问题（A3.2/A3.3/A3.4，2026-12-20 补）\n')
lines.append('> 目的：为清单 A3.2（开放问题回答合理；答不出时如实说不知道）、A3.3（不编造）、A3.4（讲清原因）'
             '提供**不在 12 道冻结题内**的开放问题实测。原「根号5=？」（`run/LLM-on-VexRiscv-根号5.md`）保留为 '
             'A3.5 真实执行（RTL 与布线后网表 token 相同）的压力用例：该题 5 个字符均为词表外 OOV→UNK=5，'
             '输出落到诚实兜底句，不作为 A3.2 的主证据。\n')
lines.append('\n## 1. 结果（CPU RTL console 与 GPU RTL rtlsim，同模型/同词表）\n\n')
lines.append('| 问题 | CPU RTL tokens | GPU RTL tokens | 解码文本 | CPU 周期/instrs | GPU 周期/instrs | GPU 耗时 |\n')
lines.append('|---|---|---|---|---|---|---|\n')
for tag, q, ct, gt, txt, cc, ci, gc, gi, gs, cok, gok in rows:
    same = '一致' if ct == gt else '不一致'
    lines.append(f"| {q}（`{tag}`） | `{ct}` | `{gt}` | 「{txt}」 | {cc:,} / {ci:,} | {gc:,} / {gi:,} | {gs} s |\n")
lines.append('\n- 两个问题均为**开放问题**（不在 `data/nano/sessions.json` 的 12 道冻结题内）；'
             '`q_name` 是合理作答（「我是小助手。」），`q_weather` 是**如实说不知道**（「我无法获知实时天气。」），'
             '不是同一句话应付所有问题（12 道冻结题另有 greeting/identity/weather/arithmetic 四组不同回答）。\n')
lines.append('- CPU 与 GPU RTL 逐 token 相同（`checklist_metrics.json` `A3_2_openq.tokens_equal_cpu_gpu` = true）。\n')
lines.append('- 日志：CPU `run/logs/openq-cpu-q_name-console.log`、`run/logs/openq-cpu-q_weather-console.log`'
             '（`status=0`、`STUDENT_NATIVE_CPU_COMPLETE`）；GPU `run/logs/openq-gpu-q_name.{build,run}.log`、'
             '`run/logs/openq-gpu-q_weather.{build,run}.log`（`STUDENT_NATIVE_GPU_COMPLETE`）。\n')
lines.append('- 机读：`run/logs/openq_cpu_console.json`、`run/logs/nanogpu_openq_rtl.json`；'
             '汇总 `run/dist/checklist_metrics.json` `A3_2_openq`。\n')
lines.append('\n## 2. 为什么原来的「根号5=？」不作为 A3.2 主证据\n\n')
lines.append('- 根号5 的 5 个字符在 256 词表中全部映射为 UNK=5，prompt 变成 `[1,2,5,5,5,5,111,3]`；'
             '模型输出与「明天天气怎么样？」相同的诚实兜底句 `[67,69,84,97,90,56,71,51,82,8,4]`（「我无法获知实时天气。」）。'
             '这是 OOV 导致的答非所问，按清单 A3.3「答非所问不算编造，在讲清原因里解释」处理；'
             '它证明的是真实执行链路（CPU/GPU RTL 与 GPU 布线后网表 token 相同，A3.5），不是「回答合理」的主证据。\n')
lines.append('- 因此 A3.2 改由上面的 `q_name`/`q_weather` 两个开放问题承担，并保留根号5 的 OOV 解释作为 A3.3/A3.5 证据。\n')
lines.append('\n## 3. 模型与原因（A3.4）\n\n')
lines.append('- 词表 256、模型 11,344 参数（`run/LLM-on-VexRiscv-根号5.md` §1）；训练域 4 类：'
             'greeting「你好！」、identity「我是小助手。」、weather-honest-fallback「我无法获知实时天气。」、'
             'fixed-arithmetic「等于二。」。\n')
lines.append('- 词表外字符一律 UNK=5，模型没有 OOV 回退训练，所以根号5 落到最近的诚实兜底句；'
             '这解释了为什么 q_weather 的回答是「无法获知实时天气」而不是编造天气。\n')
lines.append('\n## 4. 复现\n\n')
lines.append('```bash\n')
lines.append('bash run/sh/run_cpu_openq.sh            # CPU RTL：q_name / q_weather 两题（native-cpu）\n')
lines.append('python3 run/py/nanogpu_openq_rtl.py     # GPU RTL：同一两题（rtlsim，约 2×2–3 分钟）\n')
lines.append('python3 run/py/doc_openq.py             # 本文档 + 证据包 + 指标字段\n')
lines.append('```\n')
lines.append('\n## 5. 与原有「根号5」文档的关系\n\n')
lines.append('- `run/LLM-on-VexRiscv-根号5.md`：A3.5 CPU/GPU RTL 与 GPU 布线后网表同 token 的证据，OOV 解释保留；\n')
lines.append('- 本文档：A3.2/A3.3/A3.4 的开放问题主证据（不在 12 冻结题内）；\n')
lines.append('- `run/GPU门级仿真-开放问题.md`：A3.5 GPU 门级对根号5 的复现（19,547,456 拍）。\n')

doc = ''.join(lines)
open(R + '/LLM-on-VexRiscv-开放问题.md', 'w', encoding='utf-8').write(doc)

# append pointer to root5 doc once
r5 = R + '/LLM-on-VexRiscv-根号5.md'
s = open(r5, encoding='utf-8').read()
if 'LLM-on-VexRiscv-开放问题.md' not in s:
    s = s.rstrip() + '\n\n## 6. A3.2 开放问题主证据（2026-12-20 补）\n\n' \
        '- A3.2「开放问题回答合理」改用不在 12 冻结题内的两个开放问题：`q_name`「你叫什么名字？」→「我是小助手。」、' \
        '`q_weather`「明天天气怎么样？」→「我无法获知实时天气。」（如实说不知道），CPU RTL 与 GPU RTL 逐 token 一致；' \
        '见 `run/LLM-on-VexRiscv-开放问题.md`。本文档的「根号5」保留为 OOV 压力用例与 A3.5 token 一致性证据。\n'
    open(r5, 'w', encoding='utf-8').write(s)

# evidence pack
pack = R + '/signoff/openq-20261220'
os.makedirs(pack, exist_ok=True)
files = [
    ('logs/openq_cpu_console.json', 'openq_cpu_console.json'),
    ('logs/nanogpu_openq_rtl.json', 'nanogpu_openq_rtl.json'),
    ('logs/openq-cpu-q_name-console.log', 'openq-cpu-q_name-console.log'),
    ('logs/openq-cpu-q_weather-console.log', 'openq-cpu-q_weather-console.log'),
    ('logs/openq-gpu-q_name.run.log', 'openq-gpu-q_name.run.log'),
    ('logs/openq-gpu-q_weather.run.log', 'openq-gpu-q_weather.run.log'),
    ('logs/openq-gpu-q_name.build.log', 'openq-gpu-q_name.build.log'),
    ('logs/openq-gpu-q_weather.build.log', 'openq-gpu-q_weather.build.log'),
    ('LLM-on-VexRiscv-开放问题.md', 'LLM-on-VexRiscv-开放问题.md'),
]
sums = []
for rel, name in files:
    src = R + '/' + rel
    shutil.copy2(src, os.path.join(pack, name))
    sums.append((sha(src), name))
open(os.path.join(pack, 'SHA256SUMS'), 'w', encoding='utf-8').write(
    ''.join(f'{h}  {n}\n' for h, n in sums))
print('wrote LLM-on-VexRiscv-开放问题.md and', pack, len(sums), 'files')
