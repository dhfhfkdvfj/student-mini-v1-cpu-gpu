"""VCD activity measurement (G14 anchor): per-signal toggle counts, cycles, duty.

Works with any VCD produced by our testbenches (block-level). Prints:
  - scope names and signal count
  - clock name/cycles
  - mean toggles per signal per cycle  (STA "activity" scale 0..2)
  - mean duty of 1-bit signals
"""
import sys
from collections import defaultdict

path = sys.argv[1] if len(sys.argv) > 1 else "/mnt/c/1/course-plan/run/wp3-p3/power-case/tb.vcd"

ids, width, scope = {}, {}, []
toggles = defaultdict(int)
last = {}
high = defaultdict(int)
t = 0
max_t = 0
in_defs = True

with open(path, "r", errors="ignore") as f:
    for line in f:
        line = line.strip()
        if not line:
            continue
        if in_defs:
            if line.startswith("$scope"):
                scope.append(line.split()[2])
            elif line.startswith("$upscope"):
                if scope:
                    scope.pop()
            elif line.startswith("$var"):
                p = line.split()
                w, ident, name = int(p[2]), p[3], p[4]
                ids[ident] = ".".join(scope + [name])
                width[ident] = w
            elif line.startswith("$enddefinitions"):
                in_defs = False
            continue
        if line[0] == "#":
            nt = int(line[1:])
            if t:
                for i, v in last.items():
                    if v == 1 or v == "1":
                        high[i] += nt - t
            t = nt
            max_t = nt
            continue
        if line[0] in "01xzXZ":
            ident, v = line[1:], line[0]
        elif line[0] in "bB":
            parts = line[1:].split()
            if len(parts) != 2:
                continue
            v, ident = parts[0], parts[1]
        else:
            continue
        if ident in last and last[ident] != v:
            toggles[ident] += 1
        last[ident] = v

n = len(ids)
tot = sum(toggles.values())
clk = None
for ident, name in ids.items():
    base = name.rsplit(".", 1)[-1].lower()
    if base in ("sys_clk", "clk", "clock", "clk_i", "sys_clk_i"):
        clk = ident
        break
cycles = toggles[clk] // 2 if clk else 0
if not cycles:
    cycles = max(1, tot // max(1, n))
bits = [i for i in ids if width[i] == 1]
duty = sum(high[i] for i in bits) / max(1, len(bits) * max_t)
act = (tot / max(1, n)) / max(1, cycles)

print(f"VCD {path}")
print(f"signals={n} scopes_top={sorted({s.rsplit('.',1)[0] for s in ids.values()})[:3]}")
print(f"clock={ids.get(clk) if clk else None} cycles={cycles} sim_time={max_t} total_toggles={tot}")
print(f"ACTIVITY_MEAN={act:.4f} toggles/signal/cycle   DUTY_MEAN={duty:.4f}")
for ident, c in sorted(toggles.items(), key=lambda kv: -kv[1])[:5]:
    print(f"  hot {ids[ident]:<40} toggles={c}")
