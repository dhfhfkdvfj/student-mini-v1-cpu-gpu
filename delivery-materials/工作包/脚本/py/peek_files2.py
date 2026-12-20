import os, json, glob
root = '/mnt/c/1/course-plan/run'
for d in ['', 'logs', 'wp5-cpu', 'dist', 'signoff']:
    p = os.path.join(root, d)
    fs = sorted(os.listdir(p))
    print('==', d, len(fs))
    for f in fs:
        if d == '' and not f.endswith(('.md', '.json')):
            continue
        fp = os.path.join(p, f)
        if os.path.isfile(fp):
            print(' ', f, os.path.getsize(fp))
