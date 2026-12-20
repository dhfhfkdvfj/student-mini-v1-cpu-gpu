import hashlib, json, os, gzip
P='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu'
want = {
 'top': ('physical' and '1986b073afda29bed1003432daefb23c2595b6367156281050a462c5b5edde55','937d0d74eb8ec1d5de582cf03561ae79f91155f7f20593d5073df584e6cfe442'),
 'q0': ('e76c47db887ce9b588e0b4c41ff48c4e592396ca98f9a98b6eb2e14183a52ce7','82e2720d8c38a69ffe73372fb87df31b44d014d60aa475448e732324f71207c6'),
 'q1': ('1f6333af107ad1f2b274459ce8a0d5e50c326cbfdd1fa17c3c4b003996e72ea7','94b7c719f385d3a67e97b51a03d27f7e3d62e6224babcfb2614cfd7f53b6250d'),
 'q2': ('561f2c306203fc28e59fc55b55c9273f42dcfb4563dd7bb3fee6822716495a31','9b70f236608fe6fbca6ac65f313cf3939e34a72724151fdeb3be087088e41f51'),
 'q3': ('30cee57b8cd74ddffbd6b3e1c35d69c83ab29afd3eda5a798b2c6372211a8fdf','fb20bef871a4f079e7c84c5d3f0b4604599ea33be0a11bd84772eb7d1b92921c'),
}
def sha_of_gz(path):
    h=hashlib.sha256()
    with gzip.open(path,'rb') as f:
        for b in iter(lambda: f.read(1<<20), b''): h.update(b)
    return h.hexdigest()
def sha_of_plain(path):
    h=hashlib.sha256()
    with open(path,'rb') as f:
        for b in iter(lambda: f.read(1<<20), b''): h.update(b)
    return h.hexdigest()
for d, sub in [('top','top'),('q0','vortex_physical_top_q0'),('q1','vortex_physical_top_q1'),('q2','vortex_physical_top_q2'),('q3','vortex_physical_top_q3')]:
    base=os.path.join(P, sub)
    cj=os.path.join(base,'completion.json')
    var=None
    if os.path.exists(cj):
        try:
            c=json.load(open(cj));
            var=c.get('variant') or c.get('status')
        except Exception as e: var='ERR '+str(e)
    print('==', d, 'variant=', var)
    print('  files:', sorted(os.listdir(base))[:20])
    for fn, exp in (('6_final.v', want[d][0]), ('6_final.spef', want[d][1])):
        gz=os.path.join(base, fn+'.gz')
        if os.path.exists(gz):
            got=sha_of_gz(gz)
            print(f'  {fn}.gz sha={got[:16]} exp_bind={exp[:16]} match={got==exp}')
        else:
            print(f'  {fn}.gz missing; plain has?', os.path.exists(os.path.join(base,fn)))
    # also compare against our extracted copies
    ourname = {'top':'top/top.v'}.get(d, d+'.v')
    for ex in [ourname, 'q0.q0' if False else '']:
        pass
print('== our extracted')
for fn, exp in (('/home/h18/sta-tmp/fullchip/top/top.v', want['top'][0]),
                ('/home/h18/sta-tmp/fullchip/q0.v', want['q0'][0]),
                ('/home/h18/sta-tmp/fullchip/q1.v', want['q1'][0]),
                ('/home/h18/sta-tmp/fullchip/q2.v', want['q2'][0]),
                ('/home/h18/sta-tmp/fullchip/q3.v', want['q3'][0])):
    got=sha_of_plain(fn); print(fn, got[:16], 'match=', got==exp)
