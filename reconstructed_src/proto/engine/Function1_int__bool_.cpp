// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Function1_int__bool_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Function1<int, bool>::vfunc_00 (0x0019F080, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CScript::Function1<int, bool>::vfunc_00 (PC 0x005F01B0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0019F080.cpp --va 0x0019F080 --bin pc --match 'vfunc_00@?$Function1@H_N@CScript@'
// bin: pc
// va: 0x0019F080
// what: A script binding: takes a true/false off the argument stack, calls the bound function with it and stores its result.
// how: twin
// unit: same source as xb 0x001D7060 (xb_001D7060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_00100DF0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline bool Pop<bool>() { return sub_00100DF0(); }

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

