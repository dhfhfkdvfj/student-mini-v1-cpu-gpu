import collections
import struct

p = ("/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/"
     "combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/loader.bin")
data = open(p, "rb").read()
n = len(data) // 1936
c = collections.Counter()
st = collections.Counter()
for i in range(n):
    w = struct.unpack_from("<4I", data, i * 1936)
    c[w[1]] += 1
    st[(w[1], w[0])] += 1
print("records:", n, "bytes:", len(data))
print("op word1:", dict(sorted(c.items())))
print("(op,magic) pairs:", dict(list(sorted(st.items()))[:6]))
for i in range(min(n, 4)):
    print(i, struct.unpack_from("<4I", data, i * 1936))
