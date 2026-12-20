import json, os, re
R="/mnt/c/1/course-plan/run"
for name in ["logs/signoff/sta_cpu_top_real.json","logs/signoff/sta_cpu_top.json","logs/signoff/sta_gpu_top.json","logs/signoff/gpu_fullchip_repro_real.json","dist/signoff_power_check.json","dist/openram_lib_repro.json"]:
    p=os.path.join(R,name)
    if not os.path.exists(p): print("MISSING", name); continue
    d=json.load(open(p))
    if isinstance(d,dict):
        keys=[k for k in d.keys()]
        print(name, os.path.getsize(p), keys[:20])
        for k in ("wns_setup","wns_hold","power_total_w","power_total_mw","power","seconds"):
            if k in d: print("   ",k,d[k])
print("---- grep power_check head")
d=json.load(open(R+"/dist/signoff_power_check.json"))
for k,v in d.items():
    if isinstance(v,dict): print(k, list(v.keys())[:20], {kk:v[kk] for kk in list(v)[:8] if not isinstance(v[kk],(list,dict))})
    else: print(k, v if not isinstance(v,list) else f"list {len(v)}")
print("---- G14 text")
s=open(R+"/py/build_signoff.py",encoding="utf-8").read()
for m in re.finditer(r'G14', s):
    seg=s[max(0,m.start()-200):m.start()+500]
    print("...", seg.replace("\n"," | ")[:600])
print("---- docs with vectorless/0.187")
import subprocess
for name in ["执行报告.md","SOC项目方向执行台账.md","进度看板.md","README.md","清单个人-自评-v7.md","整芯片签核实证补齐.md","物理版图GDS-LVS补齐.md"]:
    p=R+"/"+name
    if not os.path.exists(p): continue
    t=open(p,encoding="utf-8").read()
    print(name, "vectorless", t.lower().count("vectorless"), "0.187", t.count("0.187"), "180.3", t.count("180.3"))
