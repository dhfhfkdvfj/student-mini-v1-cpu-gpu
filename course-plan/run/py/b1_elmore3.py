p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
cur = None
state = None
n3 = n4 = 0
sum3 = sum4 = 0.0
lens = {}
with open(p, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            if cur == '*29879':
                break
            cur = line.split()[1]
            continue
        if cur != '*29879':
            continue
        s = line.rstrip('\n')
        t = s.split()
        if s.startswith('*'):
            if s.strip() == '*CAP':
                state = 'cap'
            elif s.strip() in ('*RES', '*CONN', '*END'):
                state = None
            continue
        if state == 'cap':
            lens[len(t)] = lens.get(len(t), 0) + 1
            if len(t) == 4:
                n4 += 1
                sum4 += float(t[3])
            elif len(t) == 3:
                n3 += 1
                sum3 += float(t[2])
print('toklen', lens, '3tok sum', sum3, '4tok sum', sum4, 'n3', n3, 'n4', n4)
