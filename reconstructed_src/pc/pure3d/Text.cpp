// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Text.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Text::vfunc_07 (0x00673A00, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00673A00.cpp --va 0x00673A00 --bin pc --match 'vfunc_07@Text@frontend@pure3d@@|vfunc_07@Text@frontend@pure3d@'
// bin: pc
// va: 0x00673A00
// unit: byte twin of xb 0x00249120 (pure3d::frontend::Text::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Text::vfunc_07 (Proto 0x00206410), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Text::vfunc_07 (Proto 0x00249120, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Text
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
};

void Text::vfunc_07(int a1)
{
    vfunc_14();
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Text::vfunc_03 (0x00674660, 30 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::frontend::Text::vfunc_03 (Proto 0x00206FC0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Text::vfunc_03 (Proto 0x00674660, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00674450(void);

namespace pure3d { namespace frontend {

class Text
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Text* vfunc_03(int a1);
};

Text* Text::vfunc_03(int a1)
{
    sub_00674450();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

} }

