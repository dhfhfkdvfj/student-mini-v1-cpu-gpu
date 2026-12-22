# -*- coding: utf-8 -*-
"""Add a gate-replay check (C9) to recompute_all.py, then run it."""
import io, subprocess

P = '/mnt/c/1/course-plan/run/py/recompute_all.py'
s = io.open(P, encoding='utf-8').read()
anchor = '# ---------------------------------------------------------------- 汇总与落盘'
assert s.count(anchor) == 1

block = '''# ------------------------------------------------- C9 门级回放（加速器 P3 算子）
gb = json.load(open(f"{RUN}/wp3-p3/gate-batch-cur.json"))
bl = read("/home/h18/p3gate/batch.log") or ""
done = re.search(r"DONE n=(\\d+) ok=(\\d+) bad=(\\d+)", bl)
add("C9a", "门级回放用例数", gb["cases"], int(done.group(1)) if done else None,
    done is not None and int(done.group(1)) == gb["cases"] == 330, "batch.log DONE 行")
add("C9b", "门级回放通过用例", 330, gb["matched"], gb["matched"] == 330)
add("C9c", "门级回放不匹配周期", 0, gb["total_mismatched_cycles"], gb["total_mismatched_cycles"] == 0)
add("C9d", "门级回放比对周期数", 1312690, gb["total_checked_cycles"], gb["total_checked_cycles"] == 1312690)
nl = gb["netlist"]
import hashlib as _h
sha = _h.sha256(open(nl, "rb").read()).hexdigest()
add("C9e", "回放所用网表 sha256", "fbf71b3b&", f"{sha[:8]}&", sha.startswith("fbf71b3b"))
add("C9f", "回放所用网表大小", 3279907, gb["netlist_bytes"], gb["netlist_bytes"] == 3279907)

'''
s = s.replace(anchor, block + anchor)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('recompute patched')
r = subprocess.run(['python3', P], capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
print((r.stdout or '').strip().splitlines()[-1])
print((r.stdout or '')[-400:])
