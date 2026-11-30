"""entity_types.py OUT.py ADDRESS [ADDRESS ...] : writes build_specs.py entries for om::EntityType<T>::vfunc_01
(the function that makes one object of an entity type), each read from its own code."""
import sys,re;out=sys.argv[1];vas=sys.argv[2:]
import sys, os; sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); from _common import *  # noqa: E402,F401,F403
S=[]
for v in vas:
    va=int(v,16); qe=q[va]; I=dis(va,qe['size'])
    m=qe['match_substr'].split('|')[0].rstrip('@')+'@'
    T=re.search(r'EntityType<(.*)>::vfunc_01',qe['symbol']).group(1)
    g=I[0].operands[1].mem.disp&0xffffffff
    i=next(k for k,x in enumerate(I) if x.mnemonic=='call' and x.op_str=='0x2cf800')+1
    body=[];fields={};ext=[];pend=None;vt=None;arg=None
    for x in I[i:]:
        s='%s %s'%(x.mnemonic,x.op_str)
        if s=='mov eax, esi': break
        if x.mnemonic=='push' and x.operands[0].type==X86_OP_IMM: arg=x.operands[0].imm
        elif x.mnemonic=='lea': pend=x.operands[1].mem.disp
        elif x.mnemonic=='call':
            t=int(x.op_str,16); fields[pend]='Member_%08X m_Field%02X;'%(t,pend); ext.append((t,arg)); body.append('    made->m_Field%02X.sub_%08X(%s);'%(pend,t,'' if arg is None else arg)); arg=None
        elif x.mnemonic=='mov' and x.operands[0].type==X86_OP_MEM and x.operands[1].type==X86_OP_IMM:
            d=x.operands[0].mem.disp; im=x.operands[1].imm&0xffffffff
            if d==0: vt=im; body.insert(0,'    made->m_Field00 = (int)DAT_%08X;'%im)
            else: fields[d]='int m_Field%02X;'%d; body.append('    made->m_Field%02X = %d;'%(d,im))
        else: raise SystemExit('%s: %s'%(v,s))
    lay='';cur=4
    for o in sorted(fields):
        if o>cur: lay+='    char m_pad%02X[0x%X];\n'%(cur,o-cur)
        lay+='    %s   // +0x%02X\n'%(fields[o],o); cur=o+4
    mem=''.join('struct Member_%08X\n{\n    void sub_%08X(%s);   // sets the member up\n    int m_Value;\n};\n\n'%(t,t,'' if a is None else 'int a1') for t,a in dict(ext).items())
    src='''
extern "C" char DAT_%(vt)08X[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_%(g)08X;

%(mem)s// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_002CF800(int a1);   // the base set-up
    int m_Field00;               // +0x00
%(lay)s};

extern "C" Made* __cdecl sub_002CF960(int* allocator);

%(decl)s

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<%(T)s>::vfunc_01(int a1)
{
    Made* made = sub_002CF960(DAT_%(g)08X ? &DAT_%(g)08X->m_Allocator : 0);
    if (made) {
        made->sub_002CF800(a1);
%(body)s
        return made;
    }
    return 0;
}

}
'''%dict(vt=vt,g=g,mem=mem,lay=lay,T=T,body='\n'.join(body),decl=('namespace audio { class %s; }'%T.split('::')[1]) if '::' in T else 'class %s;'%T)
    S.append(('%08X'%va,'entity type (om::EntityType)','Makes one object of this entity type: takes memory from the type\'s pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.',m,src))
open(out,'w').write('S='+repr(S))
