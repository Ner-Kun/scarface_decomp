// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ExecScriptFunctionAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExecScriptFunctionAction::vfunc_04 (0x0041A280, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041A280.cpp --va 0x0041A280 --bin pc --match 'vfunc_04@ExecScriptFunctionAction@@|vfunc_04@ExecScriptFunctionAction@'
// bin: pc
// va: 0x0041A280
// unit: byte twin of xb 0x000C5240 (ExecScriptFunctionAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExecScriptFunctionAction::vfunc_04 (0x000C5240, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExecScriptFunctionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0xC];
    bool m_Field10; // +0x10
};

bool ExecScriptFunctionAction::vfunc_04()
{
    return m_Field10;
}

// ============================================================================
// [VERIFIED] ExecScriptFunctionAction::vfunc_03 (0x0041A580, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ExecScriptFunctionAction::vfunc_03 (0x0041A580, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0041A350(void);
extern "C" void __cdecl sub_0043CE70(int);

class ExecScriptFunctionAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ExecScriptFunctionAction* vfunc_03(int a1);
};

ExecScriptFunctionAction* ExecScriptFunctionAction::vfunc_03(int a1)
{
    sub_0041A350();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

