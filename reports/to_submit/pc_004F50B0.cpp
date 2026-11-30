// verify: python portal/verify.py reports/to_submit/pc_004F50B0.cpp --va 0x004F50B0 --bin pc --match 'vfunc_00@?$Function1@X_N@CScript@'
// bin: pc
// va: 0x004F50B0
// what: A script binding: takes a true/false off the argument stack, calls the bound function with it.
// how: twin
// unit: same source as xb 0x00230A10 (xb_00230A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004F50D0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline bool Pop<bool>() { return sub_004F50D0(); }

template <class R, class A> class Function1;

// A script binding for a plain function with 1 argument and no result.
template <class A> class Function1<void, A>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (__cdecl* m_Function)(A);   // +0x0C
};

template <class A> void Function1<void, A>::vfunc_00(Object* object, void* result)
{
    void (__cdecl* function)(A) = m_Function;
    A first = Pop<A>();
    function(first);
}

template class Function1<void, bool>;

}
