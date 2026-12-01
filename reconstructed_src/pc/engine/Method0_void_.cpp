// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Method0_void_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Method0<void>::vfunc_00 (0x004462F0, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Invokes the zero-argument void member-function pointer at +0x0C on the given script object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004462F0.cpp --va 0x004462F0 --bin pc --match 'vfunc_00@?$Method0@X@CScript@@|vfunc_00@?$Method0@Vvoid@@@CScript@|vfunc_00@?$Method0@Uvoid@@@CScript@'
// bin: pc
// va: 0x004462F0
// what: Invokes the zero-argument void member-function pointer at +0x0C on the given script object.
// how: twin
// unit: byte twin of xb 0x0002D2D0 (CScript::Method0<void>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class ScriptObject {};

namespace CScript {

template<class R>
class Method0;

template<>
class Method0<void>
{
public:
    virtual void vfunc_00(ScriptObject* obj, void* unused);
    char m_pad04[0x8];
    void (ScriptObject::*m_Method)(); // +0x0C
};

void Method0<void>::vfunc_00(ScriptObject* obj, void*)
{
    (obj->*m_Method)();
}

}

