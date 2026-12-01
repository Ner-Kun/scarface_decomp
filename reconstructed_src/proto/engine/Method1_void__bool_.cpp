// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Method1_void__bool_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method1<void, bool>::vfunc_00 (0x0002ADE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CScript::Method1<void, bool>::vfunc_00 (PC 0x00446B90), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0002ADE0.cpp --va 0x0002ADE0 --bin pc --match 'vfunc_00@?$Method1@X_N@CScript@'
// bin: pc
// va: 0x0002ADE0
// what: A script binding: takes a true/false off the argument stack, calls the bound method on the object with it.
// how: twin
// unit: same source as xb 0x0002D7F0 (xb_0002D7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_0002AE00();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline bool Pop<bool>() { return sub_0002AE00(); }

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

