import glob, json, hashlib, os

B = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini'
print('build dirs:', sorted(os.listdir(B)))
g = os.path.join(B, 'gpu')
if os.path.isdir(g):
    print('gpu keys:', sorted(os.listdir(g)))
img = os.path.join(B, 'input-images')
if os.path.isdir(img):
    print('input-images:', sorted(os.listdir(img)))
    for k in sorted(os.listdir(img)):
        p = os.path.join(img, k, 'inputs.bin')
        if os.path.isfile(p):
            h = hashlib.sha256(open(p, 'rb').read()).hexdigest()
            print(f'  {k}: {os.path.getsize(p)} B sha256={h[:16]}')

for p in sorted(glob.glob(g + '/*/manifest.json')) if os.path.isdir(g) else []:
    d = json.load(open(p))
    print(p.split('/')[-2], '| input_directory =', d.get('input_directory'))
    print('   bindings:', json.dumps(d.get('bindings'))[:400])
    print('   keys:', sorted(d.keys()))
