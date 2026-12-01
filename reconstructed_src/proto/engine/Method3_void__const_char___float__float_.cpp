// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Method3_void__const_char___float__float_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method3<void, const char*, float, float>::vfunc_00 (0x0011AFC0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CScript::Method3<void, const char*, float, float>::vfunc_00 (PC 0x00544BD0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0011AFC0.cpp --va 0x0011AFC0 --bin pc --match 'vfunc_00@?$Method3@XPBDMM@CScript@'
// bin: pc
// va: 0x0011AFC0
// what: A script binding: takes three values off the argument stack, calls the bound method on the object with them.
// how: twin
// unit: same source as xb 0x001361A0 (xb_001361A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" const char* __cdecl sub_0002B800();   // takes the next value off the script's argument stack
extern "C" float __cdecl sub_0002AE90();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline const char* Pop<const char*>() { return sub_0002B800(); }
template <> inline float Pop<float>() { return sub_0002AE90(); }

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

template class Method3<void, const char*, float, float>;

}

