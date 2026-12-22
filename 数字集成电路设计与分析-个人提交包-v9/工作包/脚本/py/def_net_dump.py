import sys, re

path = sys.argv[1]
netname = sys.argv[2]
text = open(path, errors='replace').read()
idx = text.find('- ' + netname + ' ')
print('idx', idx)
if idx >= 0:
    chunk = text[idx:idx+6000]
    end = chunk.find(';')
    print(chunk[:end+1][:3000])
