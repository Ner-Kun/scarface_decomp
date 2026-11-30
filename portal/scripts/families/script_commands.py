"""script_commands.py OUT.py ADDRESS [ADDRESS ...] : writes build_specs.py entries for script commands that convert
one text argument (to a number, a float or true/false) and hand it to a plain function or a method of the object."""
import sys;out=sys.argv[1];vas=sys.argv[2:]
import sys, os; sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); from _common import *  # noqa: E402,F401,F403
N=names()
S=[]
for v in vas:
    va=int(v,16)
    if va not in q: print('noq',v); continue
    I=dis(va,q[va]['size']); m=' '.join(x.mnemonic for x in I); n8='%08X'%va
    e=N.get('xb:0x%08X'%va); nm=e['name'] if e and e.get('name','').startswith('Script::') else None
    fn=nm.split('::')[1] if nm else 'sub_'+n8
    o1,o2=('namespace Script {\n\n','\n}\n') if nm else ('','')
    cmd=('Script command %s: '%fn) if nm else 'A script command: '
    idx=I[1].operands[1].mem.disp//4 if len(I)>1 and I[1].mnemonic=='mov' else None
    calls=[int(x.op_str,16) for x in I if x.mnemonic=='call' and x.op_str.startswith('0x')]
    if have(va): continue
    ordn={1:'its text argument',2:'its third text argument',3:'its fourth text argument'}.get(idx,'a text argument')
    if m=='mov mov push call fstp call pop ret' and calls[0]==0x99e50:
        t=calls[1]
        S.append((n8,'script command (one converted argument)',cmd+'turns %s into a number (0x99E50) and hands it to 0x%X.'%(ordn,t),fn,'''
extern "C" double __cdecl sub_00099E50(const char* text);  // text to number
extern "C" void __cdecl sub_%08X(float value);

%svoid __cdecl %s(int a1, int argc, const char** argv)
{
    sub_%08X((float)sub_00099E50(argv[%d]));
}
%s'''%(t,o1,fn,t,idx,o2)))
    elif m in ('mov mov push call fstp mov mov add push call ret','mov mov push call mov mov mov add push call ret') and calls[0] in (0x99e50,0x99bc0):
        fl=calls[0]==0x99e50; t=calls[1]
        S.append((n8,'script command (one converted argument)',cmd+'turns %s into %s and hands it to 0x%X of the object.'%(ordn,'a number' if fl else 'true or false',t),fn,'''
extern "C" %s

class Class_%08X
{
public:
    void sub_%08X(%s value);
};

%svoid __cdecl %s(Class_%08X* object, int argc, const char** argv)
{
    %s
    object->sub_%08X(value);
}
%s'''%('double __cdecl sub_00099E50(const char* text);  // text to number' if fl else 'bool __cdecl sub_00099BC0(const char* text);   // text to true / false',t,t,'float' if fl else 'bool',o1,fn,t,('float value = (float)sub_00099E50(argv[%d]);' if fl else 'bool value = sub_00099BC0(argv[%d]);')%idx,t,o2)))
    else: print('skip',v,m,[hex(c) for c in calls])
open(out,'w').write('S='+repr(S))
