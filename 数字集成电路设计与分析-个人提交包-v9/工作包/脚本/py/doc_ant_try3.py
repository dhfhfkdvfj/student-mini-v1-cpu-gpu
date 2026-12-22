# -*- coding: utf-8 -*-
"""附记：整芯片天线复布第三次尝试（18:52–19:00，因内存被终止）。"""
BASE = "/mnt/c/1/course-plan/"

NOTE = """

### 附记·第三次尝试（2026-12-14 18:52–19:00 UTC+8）
- 18:52 用 `run/sh/ant_reroute.sh` 再启一跑（`setsid nohup`，日志 `run/logs/ant_reroute.log`）：`check_antennas` 报 3,696 net / 4,656 pin → `remove_fillers` → `repair_antennas -iterations 5` 后 **0 net / 0 pin**（`== STEP=ant_after_repair_done`）。
- 随后进入 `detailed_route`，进程 RSS 达 **12.6 GB**（`ps` 实测），内存只剩 82 MB、swap 用 2.6 GB，同时打包 `build_submission.py` 触发 `OSError: [Errno 12] Cannot allocate memory`；遂于 19:00 结束该进程（`kill 434 430`），内存回到 12.5 GB 可用。
- 结论不变：**L4 = PARTIAL**。整芯片 detailed route 需 ≥5.4 h 专用机时，且与 12.6 GB 内存需求互斥（本机 13 GB RAM）⇒ 需独占机器才能跑完并出 `6_final_antrouted.odb` 与版图级天线/DRC 复检。
"""

BOARD = """- **19:05 整芯片天线复布第三次尝试**：18:52 启跑（repair 后 0/0），进入 detailed_route 时 RSS 12.6 GB（内存仅剩 82 MB），打包 OOM 后于 19:00 终止；L4 维持 PARTIAL，结论是整芯片 detailed route（≥5.4 h）需独占机时，与打包/冻结互斥。
"""


def main():
    p = BASE + "run/执行报告.md"
    s = open(p, encoding="utf-8").read()
    if "附记·第三次尝试" not in s:
        s = s.rstrip("\n") + NOTE
        open(p, "w", encoding="utf-8").write(s)
    print("report chars:", len(s))

    p = BASE + "run/进度看板.md"
    s = open(p, encoding="utf-8").read()
    if "天线复布第三次尝试" not in s:
        s = BOARD + s
        open(p, "w", encoding="utf-8").write(s)
    print("board chars:", len(s))


main()
