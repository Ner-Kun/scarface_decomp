// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionMoveTowards.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionMoveTowards::vfunc_07 (0x0052C620, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls sub_001655C0 on m_Field08 and calls sub_000F2770(1, 0) on the returned object.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052C620.cpp --va 0x0052C620 --bin pc --match 'vfunc_07@AIActionMoveTowards@@|vfunc_07@AIActionMoveTowards@'
// bin: pc
// va: 0x0052C620
// what: Calls sub_001655C0 on m_Field08 and calls sub_000F2770(1, 0) on the returned object.
// how: twin
// unit: byte twin of xb 0x00120A00 (AIActionMoveTowards::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct ResultObj_0052C620
{
    void sub_004FB480(int a1, int a2);
};

struct Field08_0052C620
{
    ResultObj_0052C620* sub_00574010();
};

class AIActionMoveTowards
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
    char m_pad04[0x4];
    Field08_0052C620* m_Field08; // +0x08
};

void AIActionMoveTowards::vfunc_07()
{
    m_Field08->sub_00574010()->sub_004FB480(1, 0);
}

