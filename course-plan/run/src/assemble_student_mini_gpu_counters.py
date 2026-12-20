"""Counter-line grammars for the Vortex MPM class dumps.

The released course package omits this module.  It is reconstructed from the
runtime that actually produces the lines (sw/runtime/common/perf.cpp):

  PERF: instrs=<n>, cycles=<n>, IPC=<f>                     (every class)
  PERF: core<id>: dcache: reqs=<n>, miss_r=..., ...         (MPM class 4)
  PERF: memory: reqs=<n> (r=<n>, w=<n>), lat=<f> cyc, ...   (MPM class 7)

Each pattern is used with ``fullmatch`` in run_student_mini_gpu_platform_rtl.py,
so the trailing formatting (percentages, utility, IPC) is part of the grammar.
"""
from __future__ import annotations

import re

_PERF_NUM = r'(\d+)'

# Global execution summary: exactly one per simulator invocation.
PERF = re.compile(
    r'PERF: instrs=' + _PERF_NUM + r', cycles=' + _PERF_NUM + r', IPC=[0-9.]+'
)

# Per-core D-cache counters (MPM class 4).  Group 1 is the core id.
DCACHE = re.compile(
    r'PERF: core(\d+): dcache: reqs=' + _PERF_NUM +
    r', miss_r=\d+ \(hit=\d+%\), miss_w=\d+ \(hit=\d+%\), '
    r'evicts=\d+, bank_st=\d+ \(utility=\d+%\)'
)

# External memory counters (MPM class 7).  Groups: reqs, reads, writes.
MEMORY = re.compile(
    r'PERF: memory: reqs=' + _PERF_NUM + r' \(r=' + _PERF_NUM + r', w=' + _PERF_NUM +
    r'\), lat=[0-9.]+ cyc, bank_st=\d+ \(utility=\d+%\)'
)


def counter_class_lines(text: str) -> dict[str, list[re.Match[str]]]:
    """Return every recognised counter line, keyed by grammar name."""
    lines = text.splitlines()
    return {
        'PERF': [PERF.fullmatch(line) for line in lines if PERF.fullmatch(line)],
        'DCACHE': [DCACHE.fullmatch(line) for line in lines if DCACHE.fullmatch(line)],
        'MEMORY': [MEMORY.fullmatch(line) for line in lines if MEMORY.fullmatch(line)],
    }
