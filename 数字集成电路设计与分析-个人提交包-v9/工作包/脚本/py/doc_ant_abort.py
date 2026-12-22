# -*- coding: utf-8 -*-
"""记录整芯片天线复布第二次尝试（被终止）与 6_final_antfixed.odb 产物。"""
p = "/mnt/c/1/course-plan/run/执行报告.md"
s = open(p, encoding="utf-8").read()
if "附记：整芯片天线复布的第二次尝试" not in s:
    s += (
        "\n\n**附记：整芯片天线复布的第二次尝试（18:00–18:50，主动终止）** —— 在 `6_final.odb` 上重跑"
        " `remove_fillers → repair_antennas -iterations 5 → write_db 6_final_antfixed.odb → detailed_route`，"
        "`repair_antennas` 后天线回到 **0 net / 0 pin** 并写出 `6_final_antfixed.odb`（1.24 GB），"
        "进入 detailed_route 初始阶段（DRT 初始化 gr pin query）时进程 RSS 达 **12.1 GB**，"
        "把 12 GB 内存吃满导致提交包打包 OOM（`OSError: [Errno 12] Cannot allocate memory`，build_submission.py:38），"
        "遂于 18:50 主动终止（`kill 546`），内存立即回到 12.4 GB 可用。"
        "L4 结论仍记 **PARTIAL**：天线修复到 0/0 已验证，但重布（~5.4 h/次）未跑完，版图级天线报告仍不可复核。\n"
    )
    open(p, "w", encoding="utf-8").write(s)
    print("appended; chars", len(s))
else:
    print("already present")
