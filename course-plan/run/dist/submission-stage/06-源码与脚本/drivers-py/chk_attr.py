import pathlib
r=pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo')
b=(r/'.gitattributes').read_bytes()
print(repr(b))