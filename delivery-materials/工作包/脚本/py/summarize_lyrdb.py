#!/usr/bin/env python3
"""汇总 KLayout DRC 报告 (6_drc.lyrdb, XML) 的违例类别与数量。

用法: python3 summarize_lyrdb.py <6_drc.lyrdb> [--top 25]
输出: 总违例数、按 category 计数（降序）、按 cell 计数（前若干）。
"""
import argparse
import collections
import xml.etree.ElementTree as ET


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("--top", type=int, default=25)
    args = ap.parse_args()

    root = ET.parse(args.path).getroot()
    cats = collections.Counter()
    cells = collections.Counter()
    cat_desc = {}
    total = 0
    for item in root.iter("item"):
        total += 1
        cat = None
        cell = None
        for ch in item:
            if ch.tag == "category":
                cat = (ch.text or "").strip()
            elif ch.tag == "cell":
                cell = (ch.text or "").strip()
        if cat:
            cats[cat] += 1
        if cell:
            cells[cell] += 1
    # 类别描述（<categories><category><name>/<description>）
    for c in root.iter("category"):
        name = desc = None
        for ch in c:
            if ch.tag == "name":
                name = (ch.text or "").strip()
            elif ch.tag == "description":
                desc = (ch.text or "").strip()
        if name:
            cat_desc[name] = desc
    print(f"TOTAL_VIOLATIONS {total}")
    for name, n in cats.most_common(args.top):
        d = cat_desc.get(name) or ""
        print(f"CAT {n:8d}  {name}  {d[:70]}")
    for name, n in cells.most_common(10):
        print(f"CELL {n:8d}  {name}")


if __name__ == "__main__":
    main()
