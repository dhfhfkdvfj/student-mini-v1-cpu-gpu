import re
p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
name_map = {}
in_map = False
with open(p, errors='replace') as fh:
    for line in fh:
        s = line.strip()
        if s == '*NAME_MAP':
            in_map = True
            continue
        if in_map:
            if s.startswith('*') and ' ' in s:
                a, b = s.split(' ', 1)
                name_map[a] = b
                continue
            elif not s:
                continue
            else:
                break
print('map entries', len(name_map))
for k in ('*29879', '*28972', '*28961', '*30022', '*5471', '*29578'):
    print(k, name_map.get(k))
