import json
P='/home/h18/course/student-mini-v1-cpu-gpu/physical'
for chip in ('cpu','gpu'):
    d=json.load(open(f'{P}/{chip}/top/completion.json'))
    print('=====',chip)
    for k in ('status','variant','timing_signoff','physical_evidence_complete','reason','clock_period_ns'):
        print(' ',k,'=',d.get(k))
    for k in ('route_metrics','report_metrics'):
        m=d.get(k)
        if isinstance(m,dict):
            print(' ',k,':')
            for kk in sorted(m.keys()):
                if any(s in kk.lower() for s in ('ws','wns','tns','viol','fmax','freq','drc','antenna','power','area','util','instance','macro','register','seq')):
                    print('    ',kk,'=',m[kk])
        else:
            print(' ',k,'=',m)
g=json.load(open(f'{P}/gpu/fullchip-sta/completion.json'))
print('===== gpu fullchip-sta')
for k in ('status','reason','setup_wns_ns','setup_tns_ns','hold_wns_ns','hold_tns_ns','clock_period_ns','elapsed_seconds','peak_rss_bytes'):
    print(' ',k,'=',g.get(k))
