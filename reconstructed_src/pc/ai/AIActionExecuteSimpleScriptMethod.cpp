// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionExecuteSimpleScriptMethod.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionExecuteSimpleScriptMethod::vfunc_06 (0x0052CA40, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052CA40.cpp --va 0x0052CA40 --bin pc --match 'vfunc_06@AIActionExecuteSimpleScriptMethod@@|vfunc_06@AIActionExecuteSimpleScriptMethod@'
// bin: pc
// va: 0x0052CA40
// unit: byte twin of xb 0x00120CC0 (AIActionExecuteSimpleScriptMethod::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionExecuteSimpleScriptMethod::vfunc_07 (Proto 0x00105720), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionExecuteSimpleScriptMethod::vfunc_06 (Proto 0x00120CC0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00492520(int, int, int);

class AIActionExecuteSimpleScriptMethod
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
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int AIActionExecuteSimpleScriptMethod::vfunc_06()
{
    sub_00492520(m_Field08, 1, m_Field0C);
    return 1;
}

// ============================================================================
// [VERIFIED] AIActionExecuteSimpleScriptMethod::vfunc_00 (0x0052D790, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionExecuteSimpleScriptMethod::vfunc_00 (0x0052D790, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0052D7B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIActionExecuteSimpleScriptMethod
{
public:
    virtual AIActionExecuteSimpleScriptMethod* vfunc_00(int a1);
};

AIActionExecuteSimpleScriptMethod* AIActionExecuteSimpleScriptMethod::vfunc_00(int a1)
{
    sub_0052D7B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

