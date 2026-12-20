import os
R="/mnt/c/1/course-plan"
files = {
 "exec": R+"/run/执行报告.md",
 "ledger": R+"/run/SOC项目方向执行台账.md",
 "board": R+"/run/进度看板.md",
 "readme": R+"/run/README.md",
 "jf": R+"/交付说明.md",
 "self": R+"/run/清单个人-自评-v7.md",
 "gdsdoc": R+"/run/物理版图GDS-LVS补齐.md",
}
for k,p in files.items():
    t=open(p,encoding="utf-8").read()
    print("==",k,len(t))
    for key in ["4bf","7.55","71.43","60.71","GDS-LVS 补齐","OpenRAM","4bg","7.56","整芯片"]:
        c=t.count(key)
        if c: print("  ",key,c)
    # last lines
    print("  tail:", t[-260:].replace("\n"," | ")[:260])
