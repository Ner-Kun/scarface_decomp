// verify: python portal/verify.py reports/to_submit/xb_0002D7F0.cpp --va 0x0002D7F0 --bin xb --match 'vfunc_00@?$Method1@X_N@CScript@'
// bin: xb
// va: 0x0002D7F0
// what: A script binding: takes a true/false off the argument stack, calls the bound method on the object with it.
// unit: twin of 0x00070780 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_0002D810();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline bool Pop<bool>() { return sub_0002D810(); }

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

template class Method1<void, bool>;

}
