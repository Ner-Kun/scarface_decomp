"""class_registrations.py OUT.py ADDRESS [ADDRESS ...] : writes build_specs.py entries for
ConcreteClassRep<T>::vfunc_02 (the function that registers a script class), each read from its own pushes and stores."""
import sys,re;out=sys.argv[1];vas=sys.argv[2:]
import sys, os; sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); from _common import *  # noqa: E402,F401,F403
S=[]
def nm(v): return ('sub_%08X' if 0x11000<=v<0x325000 else 'DAT_%08X')%v
for v in vas:
    va=int(v,16); qe=q[va]; I=dis(va,qe['size'])
    T=re.match(r'ConcreteClassRep<(.*)>::vfunc_02',qe['symbol']).group(1)
    g=[x.operands[1].mem.disp&0xffffffff for x in I[:2]]
    ext=set(); ints={g[0],g[1]}; bytes_=set(); stores=[]; calls=[]; cur=[]; al=None; first=True
    for x in I[2:]:
        o=x.operands
        if x.mnemonic=='call':
            t=o[0].imm&0xffffffff
            if first: first=False; cur=[]; continue
            calls.append((t,cur[::-1])); cur=[]
        elif x.mnemonic=='push' and o[0].type==X86_OP_IMM: cur.append(o[0].imm&0xffffffff)
        elif x.mnemonic=='push' and o[0].type==X86_OP_REG and first: pass
        elif x.mnemonic=='mov' and o[0].type==X86_OP_REG and x.reg_name(o[0].reg)=='al' and o[1].type==X86_OP_IMM: al=o[1].imm
        elif x.mnemonic=='mov' and o[0].type==X86_OP_MEM and o[0].mem.base==0:
            d=o[0].mem.disp&0xffffffff
            if o[0].size==1:
                val=o[1].imm if o[1].type==X86_OP_IMM else al; bytes_.add(d); stores.append('    DAT_%08X = %s;'%(d,hex(val) if val>9 else val))
            else:
                im=o[1].imm&0xffffffff; ints.add(d); ext.add(im); stores.append('    DAT_%08X = (int)%s;'%(d,nm(im)))
        elif x.mnemonic in ('add','ret'): pass
        else: raise SystemExit('%s: %s %s'%(v,x.mnemonic,x.op_str))
    lines=[]; decl={}
    for t,args in calls:
        a=[]
        for k in args:
            if k>=0x10000: ext.add(k); a.append('(int)'+nm(k))
            else: a.append(str(k) if k<10 else hex(k))
        decl[t]=len(a); lines.append('    sub_%08X(%s);'%(t,', '.join(a)))
    src='\n'+''.join('extern "C" char %s[];\n'%nm(e) for e in sorted(ext))+''.join('extern "C" int DAT_%08X;\n'%d for d in sorted(ints))+''.join('extern "C" unsigned char DAT_%08X;\n'%d for d in sorted(bytes_))+'extern "C" void __cdecl sub_00070520(int, int);\n'+''.join('extern "C" void __cdecl sub_%08X(%s);\n'%(t,', '.join(['int']*n)) for t,n in decl.items())+'''
class %s;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<%s>::vfunc_02()
{
    sub_00070520(DAT_%08X, DAT_%08X);
%s
%s
}
'''%(T,T,g[1],g[0],'\n'.join(stores),'\n'.join(lines))
    what='Registers the script class %s: links it to its parent class, sets its group%s and adds its fields (%s).'%(T,' and type codes' if bytes_ else '',', '.join('0x%X'%t for t in decl))
    S.append(('%08X'%va,'class registration (ConcreteClassRep)',what,qe['match_substr'].split('|')[0].rstrip('@')+'@',src))
open(out,'w').write('S='+repr(S))
