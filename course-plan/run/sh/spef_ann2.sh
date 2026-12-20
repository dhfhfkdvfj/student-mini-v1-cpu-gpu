set -e
D=/home/h18/sta-tmp/fullchip
echo "== D_NET *9216 block in top.spef"
python3 - <<'EOF'
p='/home/h18/sta-tmp/fullchip/top/top.spef'
lines=open(p).read().splitlines()
for i,l in enumerate(lines):
    if l.startswith('*D_NET *9216 '):
        print('\n'.join(lines[i:i+15]))
        break
for i,l in enumerate(lines):
    if l.startswith('*D_NET *9098 '):
        print('--- *9098'); print('\n'.join(lines[i:i+8])); break
EOF
echo "== warnings mentioning clkpin_net in ours"
grep -c "clkpin_net" $D/fullchip2.log || true
grep -m5 "clkpin_net" $D/fullchip2.log || true
echo "== warning line shapes (ours)"
grep "Warning" $D/fullchip2.log | sed -E 's/.*not found/not found/; s/.*Warning: //; s/line [0-9]+/line N/; s/(instance|net) [^ ]+/\1 X/' | sort | uniq -c | sort -rn | head -20
echo "== q0 spef port net clk_i"
python3 - <<'EOF'
import gzip
for f in ['/home/h18/sta-tmp/fullchip/q0.spef']:
    lines=open(f).read().splitlines()
    # find NAME_MAP entry for clk_i
    nm={}
    inmap=False
    for l in lines:
        if l.startswith('*NAME_MAP'): inmap=True; continue
        if inmap and l.startswith('*') and not l.startswith('*D_NET'):
            parts=l.split()
            if len(parts)>=2: nm[parts[1]]=parts[0]
        if l.startswith('*D_NET'):
            break
    rev={v:k for k,v in nm.items()}
    print('clk_i map:', rev.get('clk_i'))
    want=rev.get('clk_i')
    if want:
        for i,l in enumerate(lines):
            if l.startswith('*D_NET '+want+' '):
                print('\n'.join(lines[i:i+6])); break
EOF
