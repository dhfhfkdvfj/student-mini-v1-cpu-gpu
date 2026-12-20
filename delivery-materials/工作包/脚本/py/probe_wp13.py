import os
W='/mnt/c/1/交付材料-v9/工作包'
for top in ['课程包依赖','结果/算子','结果/评分自评','结果/清单与审计','结果/cpu','结果/gpu','结果/交付件','文档','一键复现']:
    d=os.path.join(W,top)
    print('==',top, os.path.isdir(d))
    if os.path.isdir(d):
        fs=sorted(os.listdir(d))
        print('  ', len(fs), fs[:40])
