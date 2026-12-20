import pathlib
p=pathlib.Path('/mnt/c/1/student-mini-v1-cpu-gpu/_github_repo/.gitattributes')
b=p.read_bytes()
if b'*.csv' not in b:
    if not b.endswith(b'\n'): b += b'\n'
    b += b'*.csv -text\n'
p.write_bytes(b)
print(repr(p.read_bytes()))