// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Method1_void__ScriptObject__.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method1<void, ScriptObject*>::vfunc_00 (0x001791E0, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads a ScriptObject argument via sub_00179200 and invokes the void(ScriptObject*) member-function pointer at +0x0C.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001791E0.cpp --va 0x001791E0 --bin xb --match 'vfunc_00@?$Method1@XPAVScriptObject@@@CScript@@'
// bin: xb
// va: 0x001791E0
// what: Reads a ScriptObject argument via sub_00179200 and invokes the void(ScriptObject*) member-function pointer at +0x0C.
// unit: twin of 0x0011BB60 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


class ScriptObject {};

extern "C" ScriptObject* __cdecl sub_00179200();

namespace CScript {

template<class R, class A1>
class Method1;

template<class A1>
class Method1<void, A1>
{
public:
    virtual void vfunc_00(ScriptObject* obj, void* unused);
    char m_pad04[0x8];
    void (ScriptObject::*m_Method)(A1); // +0x0C
};

template<class A1>
void Method1<void, A1>::vfunc_00(ScriptObject* obj, void*)
{
    typedef void (ScriptObject::*Fn)(A1);
    Fn fn = m_Method;
    (obj->*fn)(sub_00179200());
}

template class Method1<void, ScriptObject*>;

}

