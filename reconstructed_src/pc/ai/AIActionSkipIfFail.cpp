// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionSkipIfFail.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionSkipIfFail::vfunc_03 (0x0052B9D0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052B9D0.cpp --va 0x0052B9D0 --bin pc --match 'vfunc_03@AIActionSkipIfFail@@|vfunc_03@AIActionSkipIfFail@'
// bin: pc
// va: 0x0052B9D0
// unit: byte twin of xb 0x0011FD70 (AIActionSkipIfFail::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionSkipIfFail::vfunc_03 (Proto 0x00104A70), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionSkipIfFail::vfunc_03 (Proto 0x0011FD70, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00529520();
};

class AIActionSkipIfFail
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

int AIActionSkipIfFail::vfunc_03()
{
    int r_eax;

    r_eax = m_Field08->sub_00529520();
    if (!r_eax) {
        r_eax = 2;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] AIActionSkipIfFail::vfunc_01 (0x0052BC60, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls virtual method slot 1 on m_Field08 and returns 2 if it returned 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052BC60.cpp --va 0x0052BC60 --bin pc --match 'vfunc_01@AIActionSkipIfFail@@|vfunc_01@AIActionSkipIfFail@'
// bin: pc
// va: 0x0052BC60
// what: Calls virtual method slot 1 on m_Field08 and returns 2 if it returned 0.
// how: twin
// unit: byte twin of xb 0x00120040 (AIActionSkipIfFail::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field08_0052BC60
{
    virtual void vfunc_00();
    virtual int vfunc_01();
};

class AIActionSkipIfFail
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x4];
    Field08_0052BC60* m_Field08; // +0x08
};

int AIActionSkipIfFail::vfunc_01()
{
    int result = m_Field08->vfunc_01();
    if (!result) {
        result = 2;
    }
    return result;
}

