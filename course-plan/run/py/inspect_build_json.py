import json
w='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875'
d=json.load(open(w+'/build.json'))
for k in ('boundary','functional','input_directory','status','macros'):
    print(k, d.get(k))
print('bindings n', len(d.get('bindings',{})))
print('artifacts', list(d.get('artifacts',{}))[:6])
print('stages', d.get('stages'))
