// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Function3_void__ScriptObject___unsigned_int__bool_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Function3<void, ScriptObject*, unsigned int, bool>::vfunc_00 (0x00159EE0, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CScript::Function3<void, ScriptObject*, unsigned int, bool>::vfunc_00 (PC 0x00589CD0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00159EE0.cpp --va 0x00159EE0 --bin pc --match 'vfunc_00@?$Function3@XPAVScriptObject@@I_N@CScript@'
// bin: pc
// va: 0x00159EE0
// what: A script binding: takes three values off the argument stack, calls the bound function with them.
// how: twin
// unit: same source as xb 0x0017A010 (xb_0017A010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class ScriptObject;

extern "C" ScriptObject* __cdecl sub_000119B0();   // takes the next value off the script's argument stack
extern "C" unsigned int __cdecl sub_000663B0();   // takes the next value off the script's argument stack
extern "C" bool __cdecl sub_00100DF0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline ScriptObject* Pop<ScriptObject*>() { return sub_000119B0(); }
template <> inline unsigned int Pop<unsigned int>() { return sub_000663B0(); }
template <> inline bool Pop<bool>() { return sub_00100DF0(); }

template <class R, class A, class B, class C> class Function3;

// A script binding for a plain function with 3 arguments and no result.
template <class A, class B, class C> class Function3<void, A, B, C>
{
public:
    virtual void vfunc_00(Object* object, void* result);
    int m_Field04;                  // +0x04
    int m_Field08;                  // +0x08
    void (__cdecl* m_Function)(A, B, C);   // +0x0C
};

template <class A, class B, class C> void Function3<void, A, B, C>::vfunc_00(Object* object, void* result)
{
    void (__cdecl* function)(A, B, C) = m_Function;
    A first = Pop<A>();
    B second = Pop<B>();
    C third = Pop<C>();
    function(first, second, third);
}

template class Function3<void, ScriptObject*, unsigned int, bool>;

}

