# -*- coding: utf-8 -*-
import io
p = '/mnt/c/1/course-plan/run/py/doc_l7.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace('""" % ()\n', '"""\n')
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('has_% ():', '""" % ()' in s)
