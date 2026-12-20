p = '/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base/6_final.spef'
with open(p, errors='replace') as f:
    for i in range(120):
        l = next(f, '').rstrip()
        print(i, l[:110])
