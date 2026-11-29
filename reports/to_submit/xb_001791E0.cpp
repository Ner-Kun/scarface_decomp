// verify: python portal/verify.py reports/to_submit/xb_001791E0.cpp --va 0x001791E0 --bin xb --match 'vfunc_00@?$Method1@XPAVScriptObject@@@CScript@@'
// bin: xb
// va: 0x001791E0
// what: Reads a ScriptObject argument via sub_00179200 and invokes the void(ScriptObject*) member-function pointer at +0x0C.
// unit: twin of 0x0011BB60 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


class ScriptObject {};

extern "C" ScriptObject* __cdecl sub_00179200();

namespace CScript {

template<class R, class A1>
class Method1;

template<class A1>
class Method1<void, A1>
{
public:
    virtual void vfunc_00(ScriptObject* obj, void* unused);
    char m_pad04[0x8];
    void (ScriptObject::*m_Method)(A1); // +0x0C
};

template<class A1>
void Method1<void, A1>::vfunc_00(ScriptObject* obj, void*)
{
    typedef void (ScriptObject::*Fn)(A1);
    Fn fn = m_Method;
    (obj->*fn)(sub_00179200());
}

template class Method1<void, ScriptObject*>;

}