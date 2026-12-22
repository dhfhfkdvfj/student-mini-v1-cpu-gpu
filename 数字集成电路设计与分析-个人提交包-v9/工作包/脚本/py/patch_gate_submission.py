# -*- coding: utf-8 -*-
import io

p = '/mnt/c/1/course-plan/run/py/release_gate.py'
s = io.open(p, encoding='utf-8').read()
anchor = "    '/mnt/c/1/course-plan/run/dist/negative-results.pdf',\n]"
assert anchor in s
add = """    '/mnt/c/1/course-plan/run/dist/negative-results.pdf',
    '/mnt/c/1/course-plan/run/dist/submission-20261214T050153Z.zip',
    '/mnt/c/1/course-plan/run/dist/submission-20261214T050153Z-filelist.csv',
]"""
s = s.replace(anchor, add, 1)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('EXTERNAL extended')
