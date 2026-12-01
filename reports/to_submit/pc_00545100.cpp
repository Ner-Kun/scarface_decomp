// verify: python portal/verify.py reports/to_submit/pc_00545100.cpp --va 0x00545100 --bin pc --size 58 --match 'vfunc_00@?$Method3@XPBDM_N@CScript@'
// bin: pc
// va: 0x00545100
// what: A script binding: takes three values off the argument stack, calls the bound method on the object with them.
// how: twin
// unit: same source as xb 0x00136440 (xb_00136440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" const char* __cdecl sub_00447AB0();   // takes the next value off the script's argument stack
extern "C" float __cdecl sub_00446CB0();   // takes the next value off the script's argument stack
extern "C" bool __cdecl sub_00446BB0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline const char* Pop<const char*>() { return sub_00447AB0(); }
template <> inline float Pop<float>() { return sub_00446CB0(); }
template <> inline bool Pop<bool>() { return sub_00446BB0(); }

template <class R, class A, class B, class C> class Method3;

// A script binding for a method with 3 arguments and no result.
template <class A, class B, class C> class Method3<void, A, B, C>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (Object::*m_Method)(A, B, C);   // +0x0C
};

template <class A, class B, class C> void Method3<void, A, B, C>::vfunc_00(Object* object, void* result)
{
    void (Object::*method)(A, B, C) = m_Method;
    A first = Pop<A>();
    B second = Pop<B>();
    C third = Pop<C>();
    (object->*method)(first, second, third);
}

template class Method3<void, const char*, float, bool>;

}
