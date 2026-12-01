// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionPlayAnimUsingUID.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionPlayAnimUsingUID::vfunc_02 (0x0052C930, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C930.cpp --va 0x0052C930 --bin pc --match 'vfunc_02@AIActionPlayAnimUsingUID@@|vfunc_02@AIActionPlayAnimUsingUID@'
// bin: pc
// va: 0x0052C930
// unit: byte twin of xb 0x00120BF0 (AIActionPlayAnimUsingUID::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionPlayAnimUsingUID::vfunc_02 (Proto 0x00105650), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionPlayAnimUsingUID::vfunc_02 (Proto 0x00120BF0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00576FC0(int, int, int);
};

class AIActionPlayAnimUsingUID
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void AIActionPlayAnimUsingUID::vfunc_02()
{
    m_Field08->sub_00576FC0((int)(&m_Field10), m_Field0C, 0);
}

// ============================================================================
// [VERIFIED] AIActionPlayAnimUsingUID::vfunc_00 (0x0052D180, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionPlayAnimUsingUID::vfunc_00 (0x0052D180, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052D1A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionPlayAnimUsingUID
{
public:
    virtual AIActionPlayAnimUsingUID* vfunc_00(int a1);
};

AIActionPlayAnimUsingUID* AIActionPlayAnimUsingUID::vfunc_00(int a1)
{
    sub_0052D1A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

