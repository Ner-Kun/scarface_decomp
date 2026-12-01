// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Function1_bool__char__.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CScript::Function1<bool, char*>::vfunc_00 (0x0043AB30, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043AB30.cpp --va 0x0043AB30 --bin pc --match 'vfunc_00@?$Function1@_NPAD@CScript@@|vfunc_00@?$Function1@'
// bin: pc
// va: 0x0043AB30
// unit: byte twin of xb 0x000252E0 (CScript::Function1<bool, char*>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CScript::Function1<bool, char*>::vfunc_00 (0x000252E0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0041FC20(void);

namespace CScript {

class Function1_bool__char__
{
public:
    virtual void vfunc_00(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void Function1_bool__char__::vfunc_00(int a1, int a2)
{
    int t1;

    t1 = m_Field0C;
    *(unsigned char*)a2 = ((bool (__cdecl*)(int))t1)(sub_0041FC20());
}

}

