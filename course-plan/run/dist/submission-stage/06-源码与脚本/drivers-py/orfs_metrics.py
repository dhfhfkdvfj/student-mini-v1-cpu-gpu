#!/usr/bin/env python3
"""Print key area/instance metrics for the CPU-accel SoC place stage."""
import json
from pathlib import Path

base = Path('/home/h18/orfs/flow/logs/sky130hd/sim/base')
for stage in ('2_floorplan', '3_place', '4_1_cts'):
    p = base / f'{stage}.json'
    if not p.exists():
        print(stage, 'missing')
        continue
    d = json.loads(p.read_text())
    keys = [k for k in d if any(t in k for t in ('instances', 'area', 'cell_count', 'utilization', 'wns', 'tns'))]
    print(stage, {k: d[k] for k in keys[:12]})
