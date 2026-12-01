// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LayeredAnimationAction.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LayeredAnimationAction::vfunc_04 (0x004193C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads flag bit 0 of the byte at +0x10.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004193C0.cpp --va 0x004193C0 --bin pc --match 'vfunc_04@LayeredAnimationAction@@|vfunc_04@LayeredAnimationAction@'
// bin: pc
// va: 0x004193C0
// what: Reads flag bit 0 of the byte at +0x10.
// how: twin
// unit: byte twin of xb 0x000E5280 (LayeredAnimationAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004193C0
{
public:
    bool sub_004193C0();
    char m_pad00[0x10];
    unsigned char m_Flag0 : 1;
};

bool Class_004193C0::sub_004193C0()
{
    return m_Flag0;
}

// ============================================================================
// [VERIFIED] LayeredAnimationAction::vfunc_08 (0x00419460, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LayeredAnimationAction::vfunc_07 (Proto 0x000D30E0), which was matched first;
// its addresses and names were swapped for this function's.
// LayeredAnimationAction::vfunc_08 (Proto 0x00419460, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_0040AA80();
};

class LayeredAnimationAction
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
    virtual void vfunc_08();
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

void LayeredAnimationAction::vfunc_08()
{
    m_Field0C->sub_0040AA80();
}

// ============================================================================
// [VERIFIED] LayeredAnimationAction::vfunc_03 (0x00419550, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LayeredAnimationAction::vfunc_03 (0x00419550, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004194F0(void);
extern "C" void __cdecl sub_0043CE70(int);

class LayeredAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual LayeredAnimationAction* vfunc_03(int a1);
};

LayeredAnimationAction* LayeredAnimationAction::vfunc_03(int a1)
{
    sub_004194F0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

