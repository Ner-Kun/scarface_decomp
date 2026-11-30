"""script_bindings.py OUT.py [ADDRESS ...] : writes build_specs.py entries for the unverified CScript::Method1/2/3 and
Function1/2/3 vfunc_00 functions (all of them, or only the addresses given). Each is read from its own code: the
argument poppers are taken from its calls. Every argument is kept in a named local (docs/COMPILER_NOTES.md)."""
import sys,re;out=sys.argv[1];vas=[v.upper().zfill(6) for v in sys.argv[2:]];LOC=1
import sys, os; sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); from _common import *  # noqa: E402,F401,F403
T={'X':'void','_N':'bool','M':'float','I':'unsigned int','H':'int','PBD':'const char*','PAVScriptObject@@':'ScriptObject*'}
WORD={'bool':'a true/false','float':'a number','unsigned int':'a whole number','int':'a whole number','const char*':'a text','ScriptObject*':'an object'}
def codes(text):
    """Split the template arguments of a mangled name (XI_N, XPBDM ...) into the codes this file knows."""
    out=[]
    while text:
        for c in ('PAVScriptObject@@','PBD','_N','X','M','I','H'):
            if text.startswith(c): out.append(c); text=text[len(c):]; break
        else: return None
    return out
L=[]
for va,e in sorted(q.items()):
    m=re.match(r'vfunc_00@\?\$((?:Method|Function)[123])@(.+?)@CScript@',e['match_substr'])
    if not m or have(va) or (vas and '%06X'%va not in vas): continue
    c=codes(m.group(2))
    if c: L.append('%06X %s %s'%(va,m.group(1),' '.join(c)))
    else: print('not handled (a type this file has no text for):','%06X'%va,m.group(2))
S=[]
for line in L:
    p=line.split(); va=int(p[0],16); fam=p[1]; R=T[p[2]]; A=[T[x] for x in p[3:]]; n=len(A); meth=fam.startswith('Method')
    calls=[int(x.op_str,16) for x in dis(va,q[va]['size']) if x.mnemonic=='call' and x.op_str.startswith('0x')]
    assert len(calls)==n,(line,calls)
    pops={}
    for t,c in zip(A,calls):
        assert pops.setdefault(t,c)==c,(line,t)
    decl={}
    for t,c in pops.items(): decl.setdefault(c,t)
    ext=''.join('extern "C" %s __cdecl sub_%08X();   // takes the next value off the script\'s argument stack\n'%(t,c) for c,t in decl.items())
    ext0=''.join('extern "C" %s __cdecl sub_%08X();   // takes the next %s off the script\'s argument stack\n'%(t,c,WORD[t][2:] if WORD[t].startswith('a ') else WORD[t][3:]) for t,c in pops.items())
    spec=''.join('template <> inline %s Pop<%s>() { return %ssub_%08X(); }\n'%(t,t,'' if decl[c]==t else '(%s)'%t,c) for t,c in pops.items())
    tp=', '.join('class %s'%chr(65+i) for i in range(n)); ta=', '.join(chr(65+i) for i in range(n))
    names=['first','second','third']
    if LOC: loc=''.join('    %s %s = Pop<%s>();\n'%(chr(65+i),names[i],chr(65+i)) for i in range(n)); args=', '.join(names[:n])
    else:
        loc=''.join('    %s %s = Pop<%s>();\n'%(chr(65+i),names[i],chr(65+i)) for i in range(n-1)); args=', '.join(names[:n-1]+['Pop<%s>()'%chr(65+n-1)])
    if meth:
        ptr='R (Object::*m_Method)(%s);'%ta; get='    R (Object::*method)(%s) = m_Method;\n'%ta; call='(object->*method)(%s)'%args
    else:
        ptr='R (__cdecl* m_Function)(%s);'%ta; get='    R (__cdecl* function)(%s) = m_Function;\n'%ta; call='function(%s)'%args
    void=(R=='void')
    if void:
        head='template <class R, %s> class %s;\n\n// A script binding for a %s with %d argument%s and no result.\ntemplate <%s> class %s<void, %s>\n'%(tp,fam,'method' if meth else 'plain function',n,'s' if n>1 else '',tp,fam,ta)
        cls='%s<void, %s>'%(fam,ta); tpl='template <%s>'%tp; rt='void* result'; stmt='    %s;\n'%call; ptr=ptr.replace('R (','void (',1); get=get.replace('    R (','    void (',1)
    else:
        head='// A script binding for a %s with %d argument%s and a result.\ntemplate <class R, %s> class %s\n'%('method' if meth else 'plain function',n,'s' if n>1 else '',tp,fam)
        cls='%s<R, %s>'%(fam,ta); tpl='template <class R, %s>'%tp; rt='R* result'; stmt='    *result = %s;\n'%call
    src='\n'+('class ScriptObject;\n\n' if 'ScriptObject*' in A else '')+ext+'''
namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
'''+spec+'\n'+head+'''{
public:
    virtual void vfunc_00(Object* object, %s);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    %s   // +0x0C
};

%s void %s::vfunc_00(Object* object, %s)
{
%s%s%s}

template class %s<%s>;

}
'''%(rt,ptr,tpl,cls,rt,get,loc,stmt,fam,', '.join([R]+A))
    what='A script binding: takes %s off the argument stack, calls the bound %s%s with %s%s.'%(', '.join(WORD[t] for t in A) if n<3 else 'three values', 'method on the object' if meth else 'function','', 'it' if n==1 else 'them', '' if void else ' and stores its result')
    S.append(('%08X'%va,'script binding (CScript template)',what,'vfunc_00@?$%s@%s@CScript@'%(fam,''.join(p[2:])),src))
open(out,'w').write('S='+repr(S))
