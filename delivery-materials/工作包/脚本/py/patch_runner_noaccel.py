import pathlib, sys

path = pathlib.Path(sys.argv[2])
text = path.read_text(encoding="utf-8")
old = """              cpu_variant='full', student_mini_image=image,
              student_mini_count=image.stat().st_size//1936)"""
new = """              cpu_variant='full', student_mini_image=image,
              student_mini_count=image.stat().st_size//1936,
              accelerator_hw=os.environ.get('COURSE_NO_ACCEL') != '1')"""
if new in text:
    print("already patched")
elif old in text:
    path.write_text(text.replace(old, new), encoding="utf-8")
    print("patched runner")
else:
    print("anchor not found")
    sys.exit(1)
