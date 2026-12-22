# -*- coding: utf-8 -*-
"""Fix evidence paths inside gate_batch_agg.py and rerun it."""
import io, subprocess

p = '/mnt/c/1/course-plan/run/py/gate_batch_agg.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace("shutil.copy(f'{W}/{c}/trace.txt'", "shutil.copy(f'{W}/batch/{c}/trace.txt'")
s = s.replace("shutil.copy(f'{W}/{c}/run/gatesim.json'", "shutil.copy(f'{W}/batch/{c}/run/gatesim.json'")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
print(subprocess.run(['python3', p], capture_output=True, text=True).stdout[-800:])
