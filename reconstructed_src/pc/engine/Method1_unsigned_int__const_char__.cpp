// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Method1_unsigned_int__const_char__.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method1<unsigned int, const char*>::vfunc_00 (0x00641DE0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CScript::Method1<unsigned int, const char*>::vfunc_00 (0x002226D0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00641DE0.cpp --va 0x00641DE0 --bin xb --match 'vfunc_00@?$Method1@IPBD@CScript@'
// bin: xb
// va: 0x00641DE0
// what: A script binding: takes one text off the argument stack, calls the bound method on the object and stores its 32-bit result.
// unit: twin of 0x00070780 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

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

