# -*- coding: utf-8 -*-
import io

ROOT = '/mnt/c/1/course-plan'
RUN = ROOT + '/run'

FILES = [f'{ROOT}/交付说明.md', f'{RUN}/README.md', f'{RUN}/进度看板.md']
OLD_NAME = 'submission-20261214T050153Z.zip'
NEW_NAME = 'submission-final.zip'

for p in FILES:
    s = io.open(p, encoding='utf-8').read()
    s = s.replace(OLD_NAME, NEW_NAME)
    # drop the literal sha fragment in the dashboard line
    s = s.replace('包外 `.zip.sha256`（`f92f912eb096ce05…`）与 `-filelist.csv`',
                  '包外 `.zip.sha256` 整包指纹与 `-filelist.csv`')
    s = s.replace('1711 文件', '1716 文件').replace('1711 条', '1716 条')
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('patched', p, NEW_NAME in s)
