// verify: python portal/verify.py reports/to_submit/pc_004462F0.cpp --va 0x004462F0 --bin pc --match 'vfunc_00@?$Method0@X@CScript@@|vfunc_00@?$Method0@Vvoid@@@CScript@|vfunc_00@?$Method0@Uvoid@@@CScript@'
// bin: pc
// va: 0x004462F0
// what: Invokes the zero-argument void member-function pointer at +0x0C on the given script object.
// how: twin
// unit: byte twin of xb 0x0002D2D0 (CScript::Method0<void>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class ScriptObject {};

namespace CScript {

template<class R>
class Method0;

template<>
class Method0<void>
{
public:
    virtual void vfunc_00(ScriptObject* obj, void* unused);
    char m_pad04[0x8];
    void (ScriptObject::*m_Method)(); // +0x0C
};

void Method0<void>::vfunc_00(ScriptObject* obj, void*)
{
    (obj->*m_Method)();
}

}
