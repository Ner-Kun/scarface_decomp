// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISSequencePlayAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 6 functions matched (33.33%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISSequencePlayAction::vfunc_04 (0x0041F610, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041F610.cpp --va 0x0041F610 --bin pc --match 'vfunc_04@NISSequencePlayAction@@|vfunc_04@NISSequencePlayAction@'
// bin: pc
// va: 0x0041F610
// unit: byte twin of xb 0x0019D3D0 (NISSequencePlayAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NISSequencePlayAction::vfunc_04 (Proto 0x0015E330), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequencePlayAction::vfunc_04 (Proto 0x0019D3D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISSequencePlayAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0x10];
    bool m_Field14; // +0x14
};

bool NISSequencePlayAction::vfunc_04()
{
    return m_Field14;
}

// ============================================================================
// [VERIFIED] NISSequencePlayAction::vfunc_03 (0x00591970, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequencePlayAction::vfunc_03 (0x00591970, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058FFC0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISSequencePlayAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISSequencePlayAction* vfunc_03(int a1);
};

NISSequencePlayAction* NISSequencePlayAction::vfunc_03(int a1)
{
    sub_0058FFC0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

