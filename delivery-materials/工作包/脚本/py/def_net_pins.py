import sys, re
from collections import Counter

path = sys.argv[1]
netname = sys.argv[2] if len(sys.argv) > 2 else 'weight_addr_q[26]'
inside = False
pins = []
with open(path, errors='replace') as f:
    for line in f:
        s = line.strip()
        if s.startswith('- ') and s.rstrip().endswith(netname + ' ;'):
            inside = True
            continue
        if inside:
            if s.startswith(';'):
                break
            if s.startswith('+ ROUTED') or s.startswith('+ USE') or s.startswith('+ WEIGHT'):
                continue
            m = re.match(r'\(\s*(\S+)\s+(\S+)\s*\)', s)
            if m:
                pins.append((m.group(2), m.group(1)))
                continue
        if s.startswith('END NETS'):
            break
print('net:', netname, 'pins:', len(pins))
c = Counter(p[0] for p in pins)
dups = {k: v for k, v in c.items() if v > 1}
print('unique pins:', len(c), 'dups:', len(dups))
for k, v in list(dups.items())[:10]:
    print('  dup', k, v)
for p in pins[:8]:
    print('  ', p)
