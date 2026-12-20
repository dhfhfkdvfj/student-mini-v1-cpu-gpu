cd /mnt/c/1/course-plan
python3 - <<'EOF'
import re,io
a=io.open('run/report/report.html.bak_b1',encoding='utf-8').read()
b=io.open('run/report/report.html',encoding='utf-8').read()
print('len',len(a),len(b))
sa=re.findall(r'<section id="([^"]+)">',a); sb=re.findall(r'<section id="([^"]+)">',b)
print('sections a',len(sa),'b',len(sb))
print('only a',set(sa)-set(sb))
print('only b',set(sb)-set(sa))
for k in ['1.2244','签核阶梯','整芯片签核','L1','小模型档','GPU 平台','优化后格','nano']:
    print(k, a.count(k), b.count(k))
# chars per section diff
def secs(t):
    out={}
    for m in re.finditer(r'<section id="([^"]+)">(.*?)</section>',t,re.S):
        out[m.group(1)]=len(m.group(2))
    return out
A=secs(a); B=secs(b)
for k in A:
    if B.get(k)!=A[k]:
        print('diffsec',k,A[k],B.get(k))
EOF
