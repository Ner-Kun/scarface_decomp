// verify: python portal/verify.py reports/to_submit/xb_002226D0.cpp --va 0x002226D0 --bin xb --match 'vfunc_00@?$Method1@IPBD@CScript@'
// bin: xb
// va: 0x002226D0
// what: A script binding: takes one text off the argument stack, calls the bound method on the object and stores its 32-bit result.
// unit: twin of 0x00070780 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_00119C40();            // takes the next number off the script's argument stack
extern "C" const char* __cdecl sub_0002E260();    // takes the next text off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline int Pop<int>() { return sub_00119C40(); }
template <> inline unsigned int Pop<unsigned int>() { return (unsigned int)sub_00119C40(); }
template <> inline const char* Pop<const char*>() { return sub_0002E260(); }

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
