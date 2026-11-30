// verify: python portal/verify.py reports/to_submit/xb_0017A010.cpp --va 0x0017A010 --bin xb --match 'vfunc_00@?$Function3@XPAVScriptObject@@I_N@CScript@'
// bin: xb
// va: 0x0017A010
// what: A script binding: takes three values off the argument stack, calls the bound function with them.
// unit: twin of 0x00011500 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class ScriptObject;

extern "C" ScriptObject* __cdecl sub_000114A0();   // takes the next value off the script's argument stack
extern "C" unsigned int __cdecl sub_0002E170();   // takes the next value off the script's argument stack
extern "C" bool __cdecl sub_0011BBC0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline ScriptObject* Pop<ScriptObject*>() { return sub_000114A0(); }
template <> inline unsigned int Pop<unsigned int>() { return sub_0002E170(); }
template <> inline bool Pop<bool>() { return sub_0011BBC0(); }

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
