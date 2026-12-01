// verify: python portal/verify.py reports/to_submit/pc_00641DE0.cpp --va 0x00641DE0 --bin pc --size 26 --match 'vfunc_00@?$Method1@IPBD@CScript@'
// bin: pc
// va: 0x00641DE0
// what: A script binding: takes one text off the argument stack, calls the bound method on the object and stores its 32-bit result.
// how: twin
// unit: same source as xb 0x002226D0 (xb_002226D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00119C40();            // takes the next number off the script's argument stack
extern "C" const char* __cdecl sub_00447AB0();    // takes the next text off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline int Pop<int>() { return sub_00119C40(); }
template <> inline unsigned int Pop<unsigned int>() { return (unsigned int)sub_00119C40(); }
template <> inline const char* Pop<const char*>() { return sub_00447AB0(); }

// A script binding for a method with one argument and a result.
template <class R, class A> class Method1
{
public:
    virtual void vfunc_00(Object* object, R* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    R (Object::*m_Method)(A);       // +0x0C
};

template <class R, class A> void Method1<R, A>::vfunc_00(Object* object, R* result)
{
    R (Object::*method)(A) = m_Method;
    *result = (object->*method)(Pop<A>());
}

template class Method1<unsigned int, const char*>;

}
