p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
cur = None
state = None
cnt = 0
with open(p, errors='replace') as fh:
    for line in fh:
        if line.startswith('*D_NET'):
            if cur == '*29879':
                break
            cur = line.split()[1]
            state = None
            continue
        if cur != '*29879':
            continue
        s = line.strip()
        if s.startswith('*'):
            if s == '*CAP':
                state = 'cap'
                continue
            elif s == '*RES':
                state = 'res'
                continue
            elif s == '*CONN':
                state = 'conn'
                continue
            elif s == '*END':
                break
            else:
                continue
        if state == 'cap' and cnt < 12:
            print('CAPRAW', repr(s))
            cnt += 1
        if state == 'conn' and cnt < 40:
            print('CONNRAW', repr(s))
            cnt += 1
