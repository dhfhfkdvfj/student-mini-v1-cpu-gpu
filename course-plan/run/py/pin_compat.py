#!/usr/bin/env python3
"""L3：G4/G11 引脚兼容 + die/宏 审计。

对比对象：
  A. 本项目自己的整芯片 ORFS run（sim）：/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.def
  B. 课程提交包里的 CPU 顶层物理库：physical/cpu/top/6_final.def.gz
指标：die 面积、PINS 名称/方向/用途、宏实例数、标准单元数。

输出：run/dist/pin_compat.json
"""
from __future__ import annotations

import gzip
import json
import re
from collections import Counter
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan')
SIM_DEF = Path('/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.def')
PKG_DEF = Path('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.def.gz')
MACRO_HINT = re.compile(r'^(student_mini_cpu_rom_bank_\d+|vortex_sp_|vortex_dp_)')


def open_text(p: Path):
    return gzip.open(p, 'rt', errors='replace') if p.suffix == '.gz' else p.open('r', errors='replace')


def parse(path: Path) -> dict:
    pins = {}
    die = None
    units = None
    comps = Counter()
    n_components = 0
    in_pins = in_comps = False
    cur = None
    with open_text(path) as f:
        for line in f:
            if not in_pins and line.startswith('DIEAREA'):
                nums = [int(x) for x in re.findall(r'-?\d+', line)]
                if len(nums) >= 4:
                    die = (nums[2] - nums[0], nums[3] - nums[1])
                continue
            if not units and line.startswith('UNITS DISTANCE MICRONS'):
                units = int(re.findall(r'\d+', line)[-1])
                continue
            if line.startswith('PINS '):
                in_pins = True
                continue
            if in_pins:
                if line.startswith('END PINS'):
                    in_pins = False
                    continue
                m = re.match(r'\s*-\s+(\S+)\s*\+', line) or re.match(r'\s*-\s+(\S+)\s*$', line)
                if m:
                    cur = m.group(1)
                    pins[cur] = {'direction': None, 'use': None}
                    continue
                if cur:
                    m = re.match(r'\s*\+\s+(DIRECTION|USE)\s+(\S+)', line)
                    if m:
                        pins[cur][m.group(1).lower()] = m.group(2)
                continue
            if line.startswith('COMPONENTS '):
                in_comps = True
                continue
            if in_comps:
                if line.startswith('END COMPONENTS'):
                    in_comps = False
                    continue
                m = re.match(r'\s*-\s+(\S+)\s+(\S+)', line)
                if m:
                    n_components += 1
                    comps[m.group(2)] += 1
    macros = sorted(m for m in comps if MACRO_HINT.match(m))
    return {
        'path': str(path),
        'die_um': (None if die is None else {'w': die[0] / 1e6, 'h': die[1] / 1e6}),
        'die_area_um2': None if die is None else die[0] / 1e6 * die[1] / 1e6,
        'pins': pins,
        'n_pins': len(pins),
        'n_components': n_components,
        'macro_masters': {m: comps[m] for m in macros},
        'n_macro_instances': sum(comps[m] for m in macros),
        'n_stdcell_instances': n_components - sum(comps[m] for m in macros),
        'distinct_masters': len(comps),
    }


def setdiff(a: dict, b: dict) -> dict:
    return {'only_in_A': sorted(set(a) - set(b)), 'only_in_B': sorted(set(b) - set(a))}


def main() -> int:
    A = parse(SIM_DEF)
    B = parse(PKG_DEF)
    d = setdiff(A['pins'], B['pins'])
    # 总线的位级差异（同名 stem 不同位宽）
    stems_a = Counter(re.sub(r'\[\d+\]$', '', p) for p in A['pins'])
    stems_b = Counter(re.sub(r'\[\d+\]$', '', p) for p in B['pins'])
    stem_gap = {k: {'sim': stems_a.get(k, 0), 'pkg': stems_b.get(k, 0)}
                for k in sorted(set(stems_a) | set(stems_b))
                if stems_a.get(k, 0) != stems_b.get(k, 0)}
    usage = Counter(v['use'] for v in A['pins'].values())
    doc = {
        'A_sim': {k: v for k, v in A.items() if k != 'pins'},
        'B_pkg_cpu_top': {k: v for k, v in B.items() if k != 'pins'},
        'pin_missing_in_sim': d['only_in_B'][:60],
        'pin_extra_in_sim': d['only_in_A'][:60],
        'n_pin_missing_in_sim': len(d['only_in_B']),
        'n_pin_extra_in_sim': len(d['only_in_A']),
        'stem_width_gap': stem_gap,
        'sim_pin_use': dict(usage),
        'verdict': ('PASS' if not d['only_in_A'] and not d['only_in_B'] and not stem_gap else 'FAIL'),
        'verdict_note': ('sim 与包内 CPU 顶层引脚集合/位宽一致' if not d['only_in_A'] and not d['only_in_B']
                         and not stem_gap else
                         'sim 只有 24 个 IO 且无宏，包内 CPU 顶层是 305 个 IO + 37 宏 ⇒ 引脚兼容不成立；'
                         '本项不能记 PASS，只能记 FAIL 并给出缺口清单'),
    }
    out = RUN / 'run' / 'dist' / 'pin_compat.json'
    out.write_text(json.dumps(doc, ensure_ascii=False, indent=1) + '\n', encoding='utf-8')
    print(json.dumps({k: doc[k] for k in ('A_sim', 'B_pkg_cpu_top', 'n_pin_missing_in_sim',
                                          'n_pin_extra_in_sim', 'verdict')}, ensure_ascii=False, indent=1))
    print('stem_width_gap:', len(stem_gap), '->', out)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
