import re
a = open('/mnt/c/1/wp_clean_test/工作包/结果/评分自评/report.html', encoding='utf-8').read()
b = open('/mnt/c/1/wp_clean_test/.run-compat-v9/run/report/report.html', encoding='utf-8').read()

def secs(s):
    return {m.group(1): m.group(2) for m in re.finditer(r'<section id="([^"]+)">(.*?)</section>', s, re.S)}
sa, sb = secs(a), secs(b)
print('total', len(a), len(b), 'sections', len(sa), len(sb))
for k in sorted(set(sa) | set(sb)):
    if len(sa.get(k, '')) != len(sb.get(k, '')):
        print(k, len(sa.get(k, '')), len(sb.get(k, '')))
        print('  onlyA:', sa.get(k, '')[:200].replace('\n', ' '))
        print('  onlyB:', sb.get(k, '')[:200].replace('\n', ' '))
