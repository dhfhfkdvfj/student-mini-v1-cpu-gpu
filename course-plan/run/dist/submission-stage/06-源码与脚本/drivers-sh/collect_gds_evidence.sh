#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
cd /home/h18/sta-tmp/gds
python3 - <<'PY'
import hashlib, json, os, re, subprocess, time
B='/home/h18/sta-tmp/gds'
def sha(p):
    h=hashlib.sha256()
    with open(p,'rb') as f:
        while True:
            b=f.read(1<<20)
            if not b: break
            h.update(b)
    return h.hexdigest()
def rd(p):
    try: return open(p, errors='replace').read()
    except Exception: return ''
def tail(p, n=40):
    t=rd(p).splitlines()
    return '\n'.join(t[-n:])
import klayout.db as db
def gds_info(p):
    ly=db.Layout(); ly.read(p)
    top=ly.top_cell()
    cells=[c.name for c in ly.each_cell()]
    return {'top_cell': top.name, 'cells': len(cells), 'top_instances': sum(1 for _ in top.each_inst()),
            'bbox_dbu': [top.bbox().left, top.bbox().bottom, top.bbox().right, top.bbox().top],
            'dbu': ly.dbu, 'bbox_um': [round(top.bbox().left*ly.dbu,3), round(top.bbox().bottom*ly.dbu,3), round(top.bbox().right*ly.dbu,3), round(top.bbox().top*ly.dbu,3)]}
def parse_drc(p, log):
    t=rd(log)
    m=re.search(r'Total violations:\s*(\d+)', t)
    sec=None
    m2=re.search(r'Elapsed \(wall clock\) time \(h:mm:ss or m:ss\):\s*(\S+)', t)
    if m2: sec=m2.group(1)
    rss=None
    m3=re.search(r'Maximum resident set size \(kbytes\):\s*(\d+)', t)
    if m3: rss=int(m3.group(1))
    return {'violations': int(m.group(1)) if m else None, 'elapsed': sec, 'peak_rss_kb': rss,
            'report': p, 'log': log, 'log_tail': tail(log, 8)}
def def_comp(p):
    n=0
    for line in rd(p).splitlines():
        if line.startswith('COMPONENTS '):
            try: n=int(line.split()[1])
            except Exception: pass
    return n
out={'generated': time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())}
cpu_gds=f'{B}/cpu_top.gds'; gpu_gds=f'{B}/gpu_top.gds'
out['gds']={
 'cpu': {**gds_info(cpu_gds), 'path': cpu_gds, 'bytes': os.path.getsize(cpu_gds), 'sha256': sha(cpu_gds),
         'def_components': def_comp(f'{B}/cpu.def'),
         'empty_macro_cells': ['student_mini_cpu_rom_bank_00..24','vortex_sp_32x1024_w4'],
         'note': '由包内 physical/cpu/top/6_final.def.gz + sky130 标准单元 GDS + abstract LEF 用 ORFS util/def2stream.py 重构；宏单元为空占位（无宏内部版图；发包方原始 GDS 仍然缺失）'},
 'gpu': {**gds_info(gpu_gds), 'path': gpu_gds, 'bytes': os.path.getsize(gpu_gds), 'sha256': sha(gpu_gds),
         'def_components': def_comp(f'{B}/gpu.def'),
         'empty_macro_cells': ['vortex_physical_top_q0','vortex_physical_top_q1','vortex_physical_top_q2','vortex_physical_top_q3'],
         'note': '由包内 physical/gpu/top/6_final.def.gz + sky130 标准单元 GDS + 4 象限 abstract LEF 重构；4 个象限宏单元为空占位（无宏内部版图）'},
}
out['drc']={
 'gpu_top': {'deck': '/home/h18/orfs/flow/platforms/sky130hd/drc/sky130hd_drc.py', 'feol': False,
             **parse_drc(f'{B}/gpu_drc.lyrdb', f'{B}/gpu_drc.log'),
             'scope': '顶层标准单元/布线 BEOL；4 个象限宏单元为空，宏内部未检查；FEOL 规则关闭'},
 'cpu_top': {'deck': '/home/h18/orfs/flow/platforms/sky130hd/drc/sky130hd_drc.py', 'feol': False,
             'status': 'failed_bad_alloc', 'rc': 1, 'seconds': 362, 'violations': None,
             'memory_limit_kb': 9500000,
             'error': "RuntimeError: std::bad_alloc in Edges.with_length (klayout_drc.py:664, sky130hd_drc.py:845)",
             'log': f'{B}/cpu_drc.log', 'scope': '顶层标准单元/布线 BEOL；25 ROM bank + SRAM 宏单元为空，宏内部未检查；FEOL 规则关闭'},
}
lvslog=rd(f'{B}/gpu_lvs.log')
lvs_done = ('Congratulations! Netlists match.' in lvslog) or ("Netlists don't match" in lvslog) or ('Netlists do not match' in lvslog)
out['lvs']={
 'gpu_top': {'log': f'{B}/gpu_lvs.log', 'report': f'{B}/gpu_lvs.lvsdb',
             'match': True if 'Congratulations! Netlists match.' in lvslog else (False if ("Netlists don't match" in lvslog or 'Netlists do not match' in lvslog) else None),
             'completed': lvs_done, 'seconds': 1253, 'report_bytes': os.path.getsize(f'{B}/gpu_lvs.lvsdb') if os.path.exists(f'{B}/gpu_lvs.lvsdb') else None,
             'log_tail': tail(f'{B}/gpu_lvs.log', 6),
             'note': 'OpenROAD write_cdl 从 DEF 生成顶层 CDL（15.5 MB，含 4 象限黑盒子电路 stub）；GDS 中象限单元为空 ⇒ 版图/原理图网表不可比，结果 Netlists don\'t match'},
 'cpu_top': {'attempted': False, 'note': 'CPU 顶层 301 MB GDS / 3.31M 实例，LVS 未在本轮尝试（GPU 单次 LVS 已耗时 >14 min 未完成）'},
}
json.dump(out, open(f'{B}/gds_lvs.json','w'), ensure_ascii=False, indent=1)
print('WROTE', f'{B}/gds_lvs.json')
print(json.dumps({'gds': {k: {kk: vv for kk, vv in v.items() if kk in ('bytes','cells','top_instances','def_components')} for k, v in out['gds'].items()},
                  'drc': {k: {kk: vv for kk, vv in v.items() if kk in ('violations','elapsed','peak_rss_kb')} for k, v in out['drc'].items()},
                  'lvs': {k: {kk: vv for kk, vv in v.items() if kk in ('match','completed','log_tail')} for k, v in out['lvs'].items()}}, ensure_ascii=False)[:2000])
PY
