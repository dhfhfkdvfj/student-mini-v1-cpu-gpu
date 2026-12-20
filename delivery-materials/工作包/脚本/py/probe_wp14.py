import os
W='/mnt/c/1/交付材料-v9/工作包/课程包依赖'
for r,ds,fs in os.walk(W):
    for f in fs:
        p=os.path.relpath(os.path.join(r,f),W)
        if p.count('/')<=3:
            print(p)
