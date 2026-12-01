// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Method3_void__unsigned_int__const_char___float_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method3<void, unsigned int, const char*, float>::vfunc_00 (0x00545830, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CScript::Method3<void, unsigned int, const char*, float>::vfunc_00 (0x00136700), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00545830.cpp --va 0x00545830 --bin xb --match 'vfunc_00@?$Method3@XIPBDM@CScript@'
// bin: xb
// va: 0x00545830
// what: A script binding: takes three values off the argument stack, calls the bound method on the object with them.
// unit: twin of 0x00011500 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" unsigned int __cdecl sub_00544AF0();   // takes the next value off the script's argument stack
extern "C" const char* __cdecl sub_00447AB0();   // takes the next value off the script's argument stack
extern "C" float __cdecl sub_00446CB0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline unsigned int Pop<unsigned int>() { return sub_00544AF0(); }
template <> inline const char* Pop<const char*>() { return sub_00447AB0(); }
template <> inline float Pop<float>() { return sub_00446CB0(); }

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

template class Method3<void, unsigned int, const char*, float>;

}

