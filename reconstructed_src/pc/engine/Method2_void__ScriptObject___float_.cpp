// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Method2_void__ScriptObject___float_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method2<void, ScriptObject*, float>::vfunc_00 (0x005888D0, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CScript::Method2<void, ScriptObject*, float>::vfunc_00 (0x00179270), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_005888D0.cpp --va 0x005888D0 --bin xb --match 'vfunc_00@?$Method2@XPAVScriptObject@@M@CScript@'
// bin: xb
// va: 0x005888D0
// what: A script binding: takes an object, a number off the argument stack, calls the bound method on the object with them.
// unit: twin of 0x00011500 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class ScriptObject;

extern "C" ScriptObject* __cdecl sub_005887F0();   // takes the next value off the script's argument stack
extern "C" float __cdecl sub_00446CB0();   // takes the next value off the script's argument stack

namespace CScript {

// The object a bound method is called on (no type information here).
class Object
{
};

template <class T> inline T Pop();
template <> inline ScriptObject* Pop<ScriptObject*>() { return sub_005887F0(); }
template <> inline float Pop<float>() { return sub_00446CB0(); }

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

template class Method2<void, ScriptObject*, float>;

}

