import os, json, re
P='/mnt/c/1/student-mini-v1-cpu-gpu'
print(open(P+'/README.md',encoding='utf-8').read()[:4500])
print('== data/records dir')
for f in sorted(os.listdir(P+'/data/records')):
    print(f, os.path.getsize(P+'/data/records/'+f))
print('== data/summary files')
for f in sorted(os.listdir(P+'/data/summary')):
    print(f, os.path.getsize(P+'/data/summary/'+f))
print('== keys mentions of 网表/netlist/routing in README')
t=open(P+'/README.md',encoding='utf-8').read()
for kw in ['网表','布线','四份','四个','优化','候选','record']:
    print(kw, t.count(kw))
