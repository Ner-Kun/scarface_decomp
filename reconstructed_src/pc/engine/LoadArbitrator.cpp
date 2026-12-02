// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LoadArbitrator.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LoadArbitrator::vfunc_02 (0x004F05F0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F05F0.cpp --va 0x004F05F0 --bin pc --match 'vfunc_02@LoadArbitrator@@|vfunc_02@LoadArbitrator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F05F0
// unit: same source as xb 0x0022C100 (LoadArbitrator::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LoadArbitrator::vfunc_02 (0x0022C100, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E1BB0(...);

class LoadArbitrator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void LoadArbitrator::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(2);
    if (m_Field08 == 7) {
        m_Field08 = 0;
    }
    sub_005E1BB0();
}

// ============================================================================
// [VERIFIED] LoadArbitrator::vfunc_00 (0x004F0640, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LoadArbitrator::vfunc_00 (0x004F0640, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004F05D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class LoadArbitrator
{
public:
    virtual LoadArbitrator* vfunc_00(int a1);
};

LoadArbitrator* LoadArbitrator::vfunc_00(int a1)
{
    sub_004F05D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

