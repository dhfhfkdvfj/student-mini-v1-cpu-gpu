import os
R='/mnt/c/1/course-plan/run'
t=open(R+'/清单个人-自评-v9.md',encoding='utf-8').read().splitlines()
for i,l in enumerate(t,1):
    if any(k in l for k in ['A1.4','A4.2','D.5','A2','A1.1','A1.2','A1.3']):
        print(i,l[:400])
print('---- check list')
c=open(R+'/清单个人-设计与分析.md',encoding='utf-8').read().splitlines()
for i,l in enumerate(c,1):
    if any(k in l for k in ['A1.4','A4.2','D.5','A2 ','A2.','A2：','A2 ']):
        print(i,l[:500])
