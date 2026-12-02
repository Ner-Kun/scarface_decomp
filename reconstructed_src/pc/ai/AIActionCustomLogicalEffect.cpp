// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionCustomLogicalEffect.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionCustomLogicalEffect::vfunc_03 (0x0052C520, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls vfunc_06 and returns 2 if it returned 1, otherwise returns 1.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C520.cpp --va 0x0052C520 --bin pc --match 'vfunc_03@AIActionCustomLogicalEffect@@|vfunc_03@AIActionCustomLogicalEffect@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052C520
// what: Calls vfunc_06 and returns 2 if it returned 1, otherwise returns 1.
// how: twin
// unit: same source as xb 0x00120910 (AIActionCustomLogicalEffect::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class AIActionCustomLogicalEffect
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
};

int AIActionCustomLogicalEffect::vfunc_03()
{
    return (vfunc_06() == 1) ? 2 : 1;
}

// ============================================================================
// [VERIFIED] AIActionCustomLogicalEffect::vfunc_04 (0x0052C530, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C530.cpp --va 0x0052C530 --bin pc --match 'vfunc_04@AIActionCustomLogicalEffect@@|vfunc_04@AIActionCustomLogicalEffect@'
// bin: pc
// va: 0x0052C530
// unit: byte twin of xb 0x00120920 (AIActionCustomLogicalEffect::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionCustomLogicalEffect::vfunc_04 (0x00120920, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_00401260(void);

class AIActionCustomLogicalEffect
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
};

void AIActionCustomLogicalEffect::vfunc_04()
{
    if (sub_00401260()) {
        vfunc_07();
        return;
    }
}

// ============================================================================
// [VERIFIED] AIActionCustomLogicalEffect::vfunc_06 (0x0052C590, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C590.cpp --va 0x0052C590 --bin pc --match 'vfunc_06@AIActionCustomLogicalEffect@@|vfunc_06@AIActionCustomLogicalEffect@'
// bin: pc
// va: 0x0052C590
// unit: byte twin of xb 0x00120970 (AIActionCustomLogicalEffect::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionCustomLogicalEffect::vfunc_07 (Proto 0x001053E0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionCustomLogicalEffect::vfunc_06 (Proto 0x00120970, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    virtual void vfunc_00(int);
};

class AIActionCustomLogicalEffect
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x4];
    char m_Field08; // +0x08
    char m_pad09[0x3];
    Field0C* m_Field0C; // +0x0C
};

int AIActionCustomLogicalEffect::vfunc_06()
{
    m_Field0C->vfunc_00(m_Field08);
    return 1;
}

// ============================================================================
// [VERIFIED] AIActionCustomLogicalEffect::vfunc_00 (0x0052D8F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionCustomLogicalEffect::vfunc_00 (0x0052D8F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052C550(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionCustomLogicalEffect
{
public:
    virtual AIActionCustomLogicalEffect* vfunc_00(int a1);
};

AIActionCustomLogicalEffect* AIActionCustomLogicalEffect::vfunc_00(int a1)
{
    sub_0052C550();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

