#!/usr/bin/env python3
"""Inline the pow2 P3 expert-row datapath into the SoC RTL tree.

Replaces sources/shared/rtl/p3_expert_row_b0.sv with the pow2 pipelined row
(p3_dma_operator_actcache_pow2 tree) so the integrated SoC synthesises the same
arithmetic cuts that the 10 ns block sign-off used.  The dependent pow2 modules
are appended into the same file, so no build-script (soc.py) change is needed.
Backups are written next to the originals.
"""
import re
import shutil
import sys
from pathlib import Path

SRC = Path('/mnt/c/1/course-plan/run/wp3-p3/rtl10ns')
DST = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl')
TARGET = DST / 'p3_expert_row_b0.sv'

ROW = SRC / 'p3_expert_row_b0_pow2.sv'
DEPS = [
    'fp32_pow2_mul.sv',
    'fp32_pow2_times_fp32.sv',
    'int32_scale_to_q5_11_pow2.sv',
    'int32_scale_to_q5_11_pow2_pipe.sv',
    'int32_times_fp32_to_bf16_pow2.sv',
    'int32_times_fp32_to_bf16_pow2_pipe.sv',
    'q22_requantize_int8_pow2_pipe.sv',
]


def main() -> int:
    if not ROW.exists():
        print(f'missing {ROW}')
        return 2
    row = ROW.read_text(encoding='utf-8', errors='replace')
    if not re.search(r'^module\s+p3_expert_row_b0_pow2\b', row, re.M):
        print('unexpected row module header')
        return 2
    row = re.sub(r'^module\s+p3_expert_row_b0_pow2\b', 'module p3_expert_row_b0',
                 row, count=1, flags=re.M)
    row = row.replace('endmodule', 'endmodule', 1)

    parts = [row]
    for dep in DEPS:
        p = SRC / dep
        if not p.exists():
            print(f'missing dep {p}')
            return 2
        text = p.read_text(encoding='utf-8', errors='replace')
        parts.append(f'\n// ---- inlined from {dep} (pow2 10ns variant) ----\n' + text)

    if TARGET.exists():
        backup = TARGET.with_suffix('.sv.bak_pow2')
        if not backup.exists():
            shutil.copy2(TARGET, backup)
            print(f'backup -> {backup}')
    TARGET.write_text('\n'.join(parts), encoding='utf-8')

    # sanity: exactly one definition of the row, deps present
    body = TARGET.read_text(encoding='utf-8', errors='replace')
    for mod in ['p3_expert_row_b0', 'fp32_pow2_mul', 'int32_scale_to_q5_11_pow2_pipe',
                'q22_requantize_int8_pow2_pipe', 'int32_times_fp32_to_bf16_pow2_pipe']:
        n = len(re.findall(rf'^module\s+{mod}\b', body, re.M))
        print(f'module {mod}: {n}')
        if n != 1:
            print('duplicate/missing module', mod)
            return 2
    print(f'POW2_INLINE_OK bytes={len(body)}')
    return 0


if __name__ == '__main__':
    sys.exit(main())
