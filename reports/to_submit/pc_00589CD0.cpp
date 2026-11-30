// verify: python portal/verify.py reports/to_submit/pc_00589CD0.cpp --va 0x00589CD0 --bin pc --match 'vfunc_00@?$Function3@XPAVScriptObject@@I_N@CScript@'
// bin: pc
// va: 0x00589CD0
// what: A script binding: takes three values off the argument stack, calls the bound function with them.
// how: twin
// unit: same source as xb 0x0017A010 (xb_0017A010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class ScriptObject;

extern "C" ScriptObject* __cdecl sub_0041FB30();   // takes the next value off the script's argument stack
extern "C" unsigned int __cdecl sub_00447950();   // takes the next value off the script's argument stack
extern "C" bool __cdecl sub_004F50D0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline ScriptObject* Pop<ScriptObject*>() { return sub_0041FB30(); }
template <> inline unsigned int Pop<unsigned int>() { return sub_00447950(); }
template <> inline bool Pop<bool>() { return sub_004F50D0(); }

template <class R, class A, class B, class C> class Function3;

// A script binding for a plain function with 3 arguments and no result.
template <class A, class B, class C> class Function3<void, A, B, C>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (__cdecl* m_Function)(A, B, C);   // +0x0C
};

template <class A, class B, class C> void Function3<void, A, B, C>::vfunc_00(Object* object, void* result)
{
    void (__cdecl* function)(A, B, C) = m_Function;
    A first = Pop<A>();
    B second = Pop<B>();
    C third = Pop<C>();
    function(first, second, third);
}

template class Function3<void, ScriptObject*, unsigned int, bool>;

}
