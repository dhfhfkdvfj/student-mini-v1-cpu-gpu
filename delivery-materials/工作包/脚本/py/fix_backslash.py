p = '/mnt/c/1/course-plan/run/py/doc_repro_v9.py'
s = open(p, encoding='utf-8').read()
four = chr(92) * 4
two = chr(92) * 2
if four in s:
    s = s.replace(four, two)
    open(p, 'w', encoding='utf-8').write(s)
    print('replaced 4-backslash sequences')
else:
    print('none')
