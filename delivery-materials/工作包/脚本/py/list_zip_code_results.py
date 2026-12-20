import zipfile
z = '/mnt/c/1/course-plan/最终交付/03-最终提交包/submission-final.zip'
with zipfile.ZipFile(z) as zf:
    for n in zf.namelist():
        if n.startswith('06-源码与脚本/源码'):
            print('CODE', n, zf.getinfo(n).file_size)
    print('--- results ---')
    for n in zf.namelist():
        if n.startswith('04-结果数据') and not n.endswith('/'):
            print('RES', n, zf.getinfo(n).file_size)
    print('--- top docs ---')
    for n in zf.namelist():
        if n.startswith('01-文档') or n.startswith('02-报告与交付件'):
            print('DOC', n, zf.getinfo(n).file_size)
