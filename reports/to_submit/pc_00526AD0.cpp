// verify: python portal/verify.py reports/to_submit/pc_00526AD0.cpp --va 0x00526AD0 --bin pc --size 20 --match 'vfunc_00@?$Method1@XPBD@CScript@@|vfunc_00@?$Method1@'
// bin: pc
// va: 0x00526AD0
// what: Reads a string argument via sub_0002E260 and invokes the void(const char*) member-function pointer at +0x0C.
// how: twin
// unit: same source as xb 0x0011BC20 (CScript::Method1<void, const char*>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class ScriptObject {};

extern "C" const char* __cdecl sub_00447AB0();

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
    (obj->*fn)(sub_00447AB0());
}

template class Method1<void, const char*>;

}
