p = '/mnt/c/1/course-plan/run/SOC项目方向执行台账.md'
s = open(p, encoding='utf-8').read()
old1 = '`run/dist/{cpu,gpu}_netlist_{pre,post}.json`'
new1 = '`run/dist/cpu_netlist_pre.json` / `cpu_netlist_post.json` / `gpu_netlist_pre.json` / `gpu_netlist_post.json`'
old2 = '`run/exec 报 §4bk`'
new2 = '`run/执行报告.md §4bk`'
n1, n2 = s.count(old1), s.count(old2)
s = s.replace(old1, new1).replace(old2, new2)
open(p, 'w', encoding='utf-8').write(s)
print('replaced', n1, n2, 'size', len(s))
# sanity check exec report
q = '/mnt/c/1/course-plan/run/执行报告.md'
t = open(q, encoding='utf-8').read()
print('exec report len', len(t), 'has 4bk', '## 4bk.' in t, 'tuple dump', "({'schema_version'" in t)
