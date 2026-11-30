// verify: python portal/verify.py reports/to_submit/xb_00119C10.cpp --va 0x00119C10 --bin xb --match 'vfunc_00@?$Method2@XI_N@CScript@'
// bin: xb
// va: 0x00119C10
// what: A script binding: takes a whole number, a true/false off the argument stack, calls the bound method on the object with them.
// unit: twin of 0x00011500 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" unsigned int __cdecl sub_00119C40();   // takes the next value off the script's argument stack
extern "C" bool __cdecl sub_0002D810();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline unsigned int Pop<unsigned int>() { return sub_00119C40(); }
template <> inline bool Pop<bool>() { return sub_0002D810(); }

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

template class Method2<void, unsigned int, bool>;

}
