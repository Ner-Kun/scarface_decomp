// verify: python portal/verify.py reports/to_submit/xb_001D7060.cpp --va 0x001D7060 --bin xb --match 'vfunc_00@?$Function1@H_N@CScript@'
// bin: xb
// va: 0x001D7060
// what: A script binding: takes a true/false off the argument stack, calls the bound function with it and stores its result.
// unit: twin of 0x00070780 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_0011BBC0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline bool Pop<bool>() { return sub_0011BBC0(); }

// A script binding for a plain function with 1 argument and a result.
template <class R, class A> class Function1
{
public:
    virtual void vfunc_00(Object* object, R* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    R (__cdecl* m_Function)(A);   // +0x0C
};

template <class R, class A> void Function1<R, A>::vfunc_00(Object* object, R* result)
{
    R (__cdecl* function)(A) = m_Function;
    A first = Pop<A>();
    *result = function(first);
}

template class Function1<int, bool>;

}
