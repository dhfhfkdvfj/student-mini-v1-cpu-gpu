import os,re
R='/mnt/c/1/course-plan/run'
W='/mnt/c/1/交付材料-v9/工作包'
for d in ['文档','证据','日志','结果','脚本']:
    print('=====',d)
    p=os.path.join(W,d)
    for x in sorted(os.listdir(p))[:200]:
        print(' ',x)
print('=== wp3-p3 in run', sorted(os.listdir(R+'/wp3-p3'))[:80])
print('=== logs matching', [f for f in sorted(os.listdir(R+'/logs')) if any(k in f for k in ['b1','quant','klayout','l6','n7b','n4e','nano12','nanogp','g14','power2','drc'])][:80])
print('=== report data exists', os.path.exists(R+'/report/data.json'), os.path.getsize(R+'/report/data.json') if os.path.exists(R+'/report/data.json') else 0)
print('=== 剖析 files', sorted(os.listdir(W+'/结果/剖析')))
print('=== release files', sorted(os.listdir(R+'/release'))[-10:])
