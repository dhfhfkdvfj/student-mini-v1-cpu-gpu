# -*- coding: utf-8 -*-
import io

ROOT = '/mnt/c/1/course-plan'
RUN = ROOT + '/run'
ZIP = 'submission-20261214T050153Z.zip'
ZIP_SHA = 'f92f912eb096ce059679587894cd96d028b14adad426f12905bbfa53ec728499'


def lines_of(p):
    return io.open(p, encoding='utf-8').read().split('\n')


def save(p, lines):
    io.open(p, 'w', encoding='utf-8', newline='\n').write('\n'.join(lines))
    print('patched', p)


# 1) delivery notes: append a row 22 right after the row-21 table line
p = f'{ROOT}/交付说明.md'
ls = lines_of(p)
idx = next(i for i, l in enumerate(ls) if l.startswith('| 21 |'))
row = ("| 22 | **最终提交包** | `C:\\1\\course-plan\\run\\dist\\" + ZIP + "`（+ `.zip.sha256`、`-filelist.csv`） | "
       "1711 文件 / 解压 85.5 MB / zip 8.68 MB；包内 `SHA256SUMS.txt` 逐文件校验、包外 `.sha256` 整包指纹；"
       "含 01 文档、02 报告与交付件、03 证据包（15 包，已排除第三方 route B 网表）、04 结果数据、05 日志、06 源码与脚本 |")
assert '| 22 |' not in '\n'.join(ls)
ls.insert(idx + 1, row)
save(p, ls)

# 2) run/README: add the package row to the deliverables table
p = f'{RUN}/README.md'
s = io.open(p, encoding='utf-8').read()
anchor = '| 独立复算 |'
assert anchor in s and ZIP not in s
new_row = ("| 最终提交包 | `run/dist/" + ZIP + "`（8.68 MB / 1711 文件 / 解压 85.5 MB）：01 文档、02 报告与交付件、"
           "03 证据包、04 结果数据、05 日志、06 源码与脚本；包内 `SHA256SUMS.txt` 逐文件校验，包外 `.zip.sha256` 整包指纹 | "
           "`run/dist/" + ZIP + "`、`run/py/build_submission.py`、`run/sh/verify_submission.sh` |\n")
s = s.replace(anchor, new_row + anchor, 1)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched', p)

# 3) dashboard: newest entry on top
p = f'{RUN}/进度看板.md'
ls = lines_of(p)
i = next(i for i, l in enumerate(ls) if l.startswith('- '))
entry = ('- **2026-12-14 13:02 最终提交包出炉（zip + 校验和清单）**：`run/dist/' + ZIP + '` 8.68 MB / **1711 文件**（解压 85.5 MB），'
         '按 01 文档、02 报告与交付件、03 证据包（15 包，排除第三方 route B 168 MB 网表）、04 结果数据、05 日志、06 源码与脚本分层；'
         '包内 `SHA256SUMS.txt` 1711 条逐文件 sha256，包外 `.zip.sha256`（`' + ZIP_SHA[:16] + '…`）与 `-filelist.csv`；'
         '解压后 `sha256sum -c` 全 OK。发布门 327 文件冻结（manifest-20261214T050256Z，verify OK），zip 与 filelist 入 EXTERNAL。'
         '（§交付说明 22 / §7.44）')
assert ZIP not in '\n'.join(ls)
ls.insert(i, entry)
save(p, ls)
