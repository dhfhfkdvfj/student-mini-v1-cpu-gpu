import re, sys
p = '/mnt/c/1/course-plan/run/wp3-p3/power-case/tb.vcd'
scopes = []
cur = []
vars_ = []
toggles = {}
with open(p, 'r', errors='replace') as f:
    for line in f:
        line = line.strip()
        if line.startswith('$scope'):
            parts = line.split()
            cur.append(parts[2])
            scopes.append(('/'.join(cur), parts[1]))
        elif line.startswith('$upscope'):
            if cur: cur.pop()
        elif line.startswith('$var'):
            parts = line.split()
            # $var wire 1 ! clk $end
            width, ident, name = parts[2], parts[3], parts[4]
            vars_.append((('/'.join(cur)), width, ident, name))
        elif line.startswith('$end'):
            pass
        elif line.startswith('#'):
            pass
print("scopes:", scopes[:10], "count", len(scopes))
print("vars:", len(vars_))
for s, w, i, n in vars_[:40]:
    print(f"  {s:20s} {w:>3s} {i:>4s} {n}")
