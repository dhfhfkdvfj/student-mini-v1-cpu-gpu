import pathlib
r=pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')
for f in ['final-delivery/02-证据与索引/evidence-index.csv','final-delivery/03-最终提交包/submission-final-filelist.csv','final-delivery/05-文档/gates.csv']:
    b=(r/f).read_bytes(); print(f, len(b), b.count(b'\r\n'), b.count(b'\n'))
print(repr((r/'.gitattributes').read_text()))