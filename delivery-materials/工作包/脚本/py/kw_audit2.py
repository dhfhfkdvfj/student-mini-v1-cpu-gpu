import re, html
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
t=html.unescape(re.sub(r'<[^>]+>',' ',h))
t=re.sub(r'\s+',' ',t)
kws=['Q1.15','INT32','int32','K ≤ 4','K<=4','split','饱和','RNE','版本绑定','SHA-256','1.8 V','25 °C','工艺角','翻转率',
     '标准答案','golden','逐位','面积','功耗','能耗','流量','变慢','首个 token','每个 token','整次会话',
     '逻辑努力','Elmore','αCV','手算','预测','取舍','时序方程','一图一论点','口径','未完成','瓶颈','实验设计','反思','迁移','原理']
for k in kws:
    print(f'{k}: {t.count(k)}')
print('chars', len(t))
