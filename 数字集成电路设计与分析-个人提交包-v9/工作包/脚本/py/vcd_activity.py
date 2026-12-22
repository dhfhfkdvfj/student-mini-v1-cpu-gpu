#!/usr/bin/env python3
"""Average toggle rate of the design's input ports from the gate-level VCD."""
import re, sys, collections

vcd = '/mnt/c/1/course-plan/run/wp3-p3/power-case/tb.vcd'
ids = {}
scope = []
# header parse
with open(vcd) as f:
    lines = f
    span = "1"
    for line in f:
        t = line.split()
        if not t:
            continue
        if t[0] == '$scope':
            scope.append(t[2])
        elif t[0] == '$upscope':
            scope.pop()
        elif t[0] == '$var':
            # $var wire 1 ! clk_i $end
            code = t[3]
            name = t[4]
            ids[code] = scope[-1] + '.' + name if scope else name
        elif t[0] == '$enddefinitions':
            break
print('vars', len(ids))
# count toggles per id
prev = {}
toggles = collections.Counter()
tmax = 0
with open(vcd) as f:
    started = False
    for line in f:
        line = line.rstrip()
        if not started:
            if line.startswith('$enddefinitions'):
                started = True
            continue
        if line.startswith('#'):
            tmax = int(line[1:])
            continue
        if not line or line[0] in 'b$':
            if line[:1] == 'b' and len(line) > 2:
                parts = line.split()
                val, code = parts[0][1:], parts[1]
                if prev.get(code) != val:
                    toggles[code] += 1
                    prev[code] = val
            continue
        code = line[1:]
        val = line[0]
        if prev.get(code) != val:
            toggles[code] += 1
            prev[code] = val
periods = tmax / 2 if tmax else 1
top = [k for k, v in ids.items() if v.startswith('TOP.') and v.count('.') == 1]
print('top-level signals', len(top), 'time steps', tmax)
tot = 0
for k in top:
    rate = toggles[k] / max(1, tmax)
    tot += rate
    print(f'{ids[k]:12s} toggles={toggles[k]:5d} rate={rate:.4f}/step')
print('mean input rate', tot / max(1, len(top)))
