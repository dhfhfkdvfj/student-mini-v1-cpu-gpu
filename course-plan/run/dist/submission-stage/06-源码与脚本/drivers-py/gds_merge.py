#!/usr/bin/env python3
"""Merge a DEF and GDS files into one stream layout with duplicate cells resolved by OVERWRITE.

Usage: gds_merge.py --tech lyt --def in.def --design TOP --out out.gds
                    --in-files "a.gds b.gds" [--allow-empty REGEX] [--report report.json]
"""
import argparse
import json
import os
import re
import sys
import time

import klayout.db as db


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--tech', required=True)
    ap.add_argument('--def', dest='in_def', required=True)
    ap.add_argument('--design', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--in-files', required=True)
    ap.add_argument('--allow-empty', default='')
    ap.add_argument('--report', default='')
    args = ap.parse_args()

    t0 = time.time()
    tech = db.Technology()
    tech.load(args.tech)
    layout_options = tech.load_layout_options

    main_layout = db.Layout()
    print('[merge] reading DEF', args.in_def, flush=True)
    main_layout.read(args.in_def, layout_options)
    top_index = main_layout.cell(args.design).cell_index()
    for i in main_layout.each_cell():
        if i.cell_index() != top_index:
            if not i.name.startswith('VIA_') and not i.name.endswith('_DEF_FILL'):
                i.clear()
    print('[merge] DEF read %.1fs cells=%d' % (time.time() - t0, main_layout.cells()), flush=True)

    opt = db.LoadLayoutOptions()
    opt.cell_conflict_resolution = db.LoadLayoutOptions.OverwriteCell
    for f in args.in_files.split():
        print('[merge] reading GDS', f, flush=True)
        main_layout.read(f, opt)

    top_only = db.Layout()
    top_only.dbu = main_layout.dbu
    top = top_only.create_cell(args.design)
    top.copy_tree(main_layout.cell(args.design))

    allow = re.compile(args.allow_empty) if args.allow_empty else None
    empty = []
    for c in top_only.each_cell():
        if c.is_empty():
            if allow is not None and allow.match(c.name):
                continue
            empty.append(c.name)
    orphans = [c.name for c in top_only.each_cell() if c.name != args.design and c.parent_cells() == 0]
    top_cell = top_only.cell(args.design)
    n_inst = top_cell.child_instances()
    n_cells = top_only.cells()
    bbox = top_cell.bbox()
    print('[merge] top cells=%d top_instances=%d empty=%d orphans=%d bbox=%s' % (
        n_cells, n_inst, len(empty), len(orphans), bbox), flush=True)
    if empty:
        print('[merge] EMPTY CELLS:', empty[:20], flush=True)
    if args.out:
        top_only.write(args.out)
        print('[merge] wrote', args.out, os.path.getsize(args.out), 'bytes', flush=True)
    rep = {
        'design': args.design,
        'out': args.out,
        'seconds': round(time.time() - t0, 1),
        'cells': n_cells,
        'top_instances': n_inst,
        'empty_cells': empty,
        'orphans': orphans[:50],
        'bbox': [bbox.left, bbox.bottom, bbox.right, bbox.top],
        'file_bytes': os.path.getsize(args.out) if args.out and os.path.exists(args.out) else 0,
    }
    if args.report:
        with open(args.report, 'w') as fh:
            json.dump(rep, fh, indent=1)
    return 1 if (empty or orphans) else 0


if __name__ == '__main__':
    sys.exit(main())
