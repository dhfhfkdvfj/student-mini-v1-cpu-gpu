#!/usr/bin/env python3
# -*- coding: utf-8 -*-
import re
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
p = RUN / 'py' / 'doc_repro_v9.py'
s = p.read_text(encoding='utf-8')
one = (RUN / 'oneclick-repro.sh').read_text(encoding='utf-8')
assert "'''" not in one, 'triple quote in oneclick'
m = re.search(r"oneclick = r'''#!.*?'''\nwr\(RUN \+ '/oneclick-repro\.sh', oneclick\)", s, re.S)
assert m, 'oneclick block not found'
new = "oneclick = r'''" + one + "'''\nwr(RUN + '/oneclick-repro.sh', oneclick)"
s = s[:m.start()] + new + s[m.end():]
p.write_text(s, encoding='utf-8')
print('DOC_REPRO_ONECLICK_V11_OK')
