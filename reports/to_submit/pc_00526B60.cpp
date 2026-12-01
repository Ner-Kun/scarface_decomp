// verify: python portal/verify.py reports/to_submit/pc_00526B60.cpp --va 0x00526B60 --bin pc --size 30 --match 'vfunc_00@?$Method2@XPBDPBD@CScript@'
// bin: pc
// va: 0x00526B60
// what: A script binding: takes two texts off the argument stack and calls the bound method on the object with them.
// how: twin
// unit: same source as xb 0x0011BC40 (xb_0011BC40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

// A script binding for a method with two arguments and no result.
template <class R, class A, class B> class Method2
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    R (Object::*m_Method)(A, B);    // +0x0C
};

template <class R, class A, class B> void Method2<R, A, B>::vfunc_00(Object* object, void* result)
{
    R (Object::*method)(A, B) = m_Method;
    A first = Pop<A>();
    (object->*method)(first, Pop<B>());
}

template class Method2<void, const char*, const char*>;

}
