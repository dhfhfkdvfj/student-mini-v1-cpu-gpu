import zipfile, collections, os
z = '/mnt/c/1/course-plan/最终交付/03-最终提交包/submission-final.zip'
with zipfile.ZipFile(z) as zf:
    names = zf.namelist()
    c = collections.Counter(n.split('/')[0] for n in names if n.count('/') >= 1)
    print('total', len(names))
    for k, v in sorted(c.items()):
        print(k, v)
    # second-level dirs
    c2 = collections.Counter('/'.join(n.split('/')[:2]) for n in names if n.count('/') >= 2)
    for k, v in sorted(c2.items()):
        print('  ', k, v)
    # list code/script dirs head
    pref = [n for n in names if n.startswith('06-')]
    for n in pref[:60]:
        print(n, zf.getinfo(n).file_size)
    pref2 = [n for n in names if n.startswith('05-')]
    for n in pref2[:80]:
        print(n, zf.getinfo(n).file_size)
