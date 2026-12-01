// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Method1_bool__unsigned_int_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method1<bool, unsigned int>::vfunc_00 (0x000FE9E0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CScript::Method1<bool, unsigned int>::vfunc_00 (PC 0x00522F60), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_000FE9E0.cpp --va 0x000FE9E0 --bin pc --match 'vfunc_00@?$Method1@_NI@CScript@'
// bin: pc
// va: 0x000FE9E0
// what: A script binding: takes one number off the argument stack, calls the bound method on the object and stores its bool result.
// how: twin
// unit: same source as xb 0x00119CB0 (xb_00119CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_0002ABC0();            // takes the next number off the script's argument stack
extern "C" const char* __cdecl sub_0002E260();    // takes the next text off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline int Pop<int>() { return sub_0002ABC0(); }
template <> inline unsigned int Pop<unsigned int>() { return (unsigned int)sub_0002ABC0(); }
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

template class Method1<bool, unsigned int>;

}

