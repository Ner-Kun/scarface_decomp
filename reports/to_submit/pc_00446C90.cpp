// verify: python portal/verify.py reports/to_submit/pc_00446C90.cpp --va 0x00446C90 --bin pc --match 'vfunc_00@?$Method1@XM@CScript@'
// bin: pc
// va: 0x00446C90
// what: A script binding: takes a number off the argument stack, calls the bound method on the object with it.
// how: twin
// unit: same source as xb 0x0002D880 (xb_0002D880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" float __cdecl sub_00446CB0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline float Pop<float>() { return sub_00446CB0(); }

template <class R, class A> class Method1;

// A script binding for a method with 1 argument and no result.
template <class A> class Method1<void, A>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (Object::*m_Method)(A);   // +0x0C
};

template <class A> void Method1<void, A>::vfunc_00(Object* object, void* result)
{
    void (Object::*method)(A) = m_Method;
    A first = Pop<A>();
    (object->*method)(first);
}

template class Method1<void, float>;

}
