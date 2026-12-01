// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionBinary.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionBinary::vfunc_04 (0x0052B2A0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052B2A0.cpp --va 0x0052B2A0 --bin pc --match 'vfunc_04@AIActionBinary@@|vfunc_04@AIActionBinary@'
// bin: pc
// va: 0x0052B2A0
// unit: byte twin of xb 0x0011F690 (AIActionBinary::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionBinary::vfunc_04 (0x0011F690, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AIActionBinary
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
};

void AIActionBinary::vfunc_04()
{
    vfunc_05();
    vfunc_06();
}

// ============================================================================
// [VERIFIED] AIActionBinary::vfunc_06 (0x0052B310, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052B310.cpp --va 0x0052B310 --bin pc --match 'vfunc_06@AIActionBinary@@|vfunc_06@AIActionBinary@'
// bin: pc
// va: 0x0052B310
// unit: byte twin of xb 0x0011F6D0 (AIActionBinary::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionBinary::vfunc_04 (Proto 0x001042E0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionBinary::vfunc_06 (Proto 0x0011F6D0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00529510();
};

class AIActionBinary
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field08* m_Field0C; // +0x0C
};

void AIActionBinary::vfunc_06()
{
    m_Field08->sub_00529510();
    m_Field0C->sub_00529510();
}

// ============================================================================
// [VERIFIED] AIActionBinary::vfunc_00 (0x0052BA70, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionBinary::vfunc_00 (0x0052BA70, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052B2B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionBinary
{
public:
    virtual AIActionBinary* vfunc_00(int a1);
};

AIActionBinary* AIActionBinary::vfunc_00(int a1)
{
    sub_0052B2B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

