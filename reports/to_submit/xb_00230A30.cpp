// verify: python portal/verify.py reports/to_submit/xb_00230A30.cpp --va 0x00230A30 --bin xb --match 'vfunc_00@?$Function2@XPBD_N@CScript@'
// bin: xb
// va: 0x00230A30
// what: A script binding: takes a text, a true/false off the argument stack, calls the bound function with them.
// unit: twin of 0x00011500 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" const char* __cdecl sub_00025300();   // takes the next value off the script's argument stack
extern "C" bool __cdecl sub_0011BBC0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline const char* Pop<const char*>() { return sub_00025300(); }
template <> inline bool Pop<bool>() { return sub_0011BBC0(); }

template <class R, class A, class B> class Function2;

// A script binding for a plain function with 2 arguments and no result.
template <class A, class B> class Function2<void, A, B>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (__cdecl* m_Function)(A, B);   // +0x0C
};

template <class A, class B> void Function2<void, A, B>::vfunc_00(Object* object, void* result)
{
    void (__cdecl* function)(A, B) = m_Function;
    A first = Pop<A>();
    B second = Pop<B>();
    function(first, second);
}

template class Function2<void, const char*, bool>;

}
