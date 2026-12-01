// verify: python portal/verify.py reports/to_submit/pc_005888D0.cpp --va 0x005888D0 --bin pc --size 40 --match 'vfunc_00@?$Method2@XPAVScriptObject@@M@CScript@'
// bin: pc
// va: 0x005888D0
// what: A script binding: takes an object, a number off the argument stack, calls the bound method on the object with them.
// how: twin
// unit: same source as xb 0x00179270 (xb_00179270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class ScriptObject;

extern "C" ScriptObject* __cdecl sub_005887F0();   // takes the next value off the script's argument stack
extern "C" float __cdecl sub_00446CB0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline ScriptObject* Pop<ScriptObject*>() { return sub_005887F0(); }
template <> inline float Pop<float>() { return sub_00446CB0(); }

template <class R, class A, class B> class Method2;

// A script binding for a method with 2 arguments and no result.
template <class A, class B> class Method2<void, A, B>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (Object::*m_Method)(A, B);   // +0x0C
};

template <class A, class B> void Method2<void, A, B>::vfunc_00(Object* object, void* result)
{
    void (Object::*method)(A, B) = m_Method;
    A first = Pop<A>();
    B second = Pop<B>();
    (object->*method)(first, second);
}

template class Method2<void, ScriptObject*, float>;

}
