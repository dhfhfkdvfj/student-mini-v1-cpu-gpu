# -*- coding: utf-8 -*-
import io, subprocess

P = '/mnt/c/1/course-plan/run/执行报告.md'
s = io.open(P, encoding='utf-8').read()
anchor = '原流程是运行时用 POCL+LLVM-Vortex 现编 SPIR-V，工具链没了就一步也走不动。'
add = ('\n- 深度检索（`/mnt/d`、`/mnt/c/1`、`/home/h18`，maxdepth 7）对 `llvm-spirv`、`libpocl.so`、'
       '`riscv32-unknown-elf`、`*.vxbin` **全部零命中**（`run/logs/deep_tool_search.txt`），'
       '确认本机没有任何副本可以复活这条链路。')
assert s.count(anchor) == 1
s = s.replace(anchor, anchor + add)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched report')

for cmd in (['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'freeze'],
            ['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'verify']):
    r = subprocess.run(cmd, cwd='/mnt/c/1/course-plan', capture_output=True, text=True)
    print((r.stdout or r.stderr).strip().splitlines()[-1])
