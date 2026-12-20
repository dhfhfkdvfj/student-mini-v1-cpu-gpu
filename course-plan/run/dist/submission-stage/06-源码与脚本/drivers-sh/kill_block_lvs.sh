#!/bin/bash
set -u
kill -9 16496 2>/dev/null
pkill -9 -f klayout_lvs.py 2>/dev/null
sleep 2
ps -o pid,etime -p 16496 2>/dev/null | tail -1
echo "LVS_KILLED"
# patch the report's LVS line + verdict wording
R=/mnt/c/1/course-plan/run/执行报告.md
python3 - "$R" <<'PY'
import sys, io
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
old = "| LVS | ⏳ 10:07 起 `klayout_lvs.py`，schematic 读入 71 s 后进入沉默的器件提取/比对阶段（RSS 250 MB、单核 100%、无日志），至 10:48 未产出 `6_lvs.lvsdb`（详见 §4u.3 判定） |"
new = "| LVS | ⛔ 10:07 起 `klayout_lvs.py`，schematic 读入 71 s 后进入沉默的器件提取/比对阶段（RSS 250 MB、单核 100%、无日志），**54 min 无任何产出**，11:07 人工终止（详见 §4u.3 判定） |"
assert old in s, "report LVS line not found"
s = s.replace(old, new)
old2 = "2. **LVS 在块级也卡住**（schematic 阶段 71 s 完成、之后 35 min 无输出且内存几乎不涨）"
new2 = "2. **LVS 在块级也卡住**（schematic 阶段 71 s 完成、之后 54 min 无输出且内存不涨）"
if old2 in s:
    s = s.replace(old2, new2)
io.open(p, 'w', encoding='utf-8').write(s)
print("REPORT_PATCHED")
PY
L=/mnt/c/1/course-plan/run/SOC项目方向执行台账.md
python3 - "$L" <<'PY'
import sys, io
p = sys.argv[1]
s = io.open(p, encoding='utf-8').read()
old = "| LVS | ⛔ 45 min 无输出（schematic 71 s 后沉默，RSS 250 MB 单核），与全芯片同一病理 |"
new = "| LVS | ⛔ **54 min 无输出**（schematic 71 s 后沉默，RSS 250 MB 单核），11:07 终止，与全芯片同一病理 |"
if old in s:
    s = s.replace(old, new); io.open(p,'w',encoding='utf-8').write(s); print("LEDGER_PATCHED")
else:
    print("LEDGER_LINE_MISS")
PY
