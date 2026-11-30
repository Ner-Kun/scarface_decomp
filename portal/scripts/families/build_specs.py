#!/usr/bin/env python3
"""build_specs.py SPECS.py : builds every entry of a spec file in the portal and keeps the ones that match.
A spec file sets S = [(address8, unit_text, what_text, match_text, cpp_source), ...]; the generators in this
folder write such files, and one can be written by hand. For each entry: the file goes to work/, then
`portal/agent.py check`, and on a match `agent.py keep` and `portal/verify.py`. Prints one line per entry."""
import sys,subprocess,os
from pathlib import Path
W=str(Path(__file__).resolve().parents[3])
os.makedirs(W+'/work',exist_ok=True)
ns={}; exec(open(sys.argv[1]).read(),ns)
for va,tw,what,match,src in ns['S']:
    assert len(what)<=160,(va,len(what))
    hdr='// bin: xb\n// va: 0x%s\n// what: %s\n// unit: %s\n// tool: %s\n\n'%(va,what,tw,os.environ.get('SCARFACE_TOOL','by hand (from the bytes)'))
    p=W+'/work/xb_%s.cpp'%va; open(p,'w').write(hdr+src.strip('\n')+'\n')
    cmd=[sys.executable,'portal/agent.py','check',p]+(['--match',match] if match else [])
    r1=subprocess.run(cmd,cwd=W,capture_output=True,text=True).stdout
    if 'MATCH: byte for byte' in r1:
        subprocess.run([sys.executable,'portal/agent.py','keep',p]+cmd[4:],cwd=W,capture_output=True,text=True)
        v=subprocess.run([sys.executable,'portal/verify.py',W+'/reports/to_submit/xb_%s.cpp'%va,'--va','0x'+va,'--bin','xb']+cmd[4:],cwd=W,capture_output=True,text=True).stdout.strip().splitlines()[-1:]
        print(va,'MATCH',v)
    else:
        res=[l for l in r1.splitlines() if l.startswith('result') or 'error' in l or 'not accepted' in l or 'DID NOT' in l]
        print(va,'NO',' / '.join(x[:90] for x in res[:2]))
