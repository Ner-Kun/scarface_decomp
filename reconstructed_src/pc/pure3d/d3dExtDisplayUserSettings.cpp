// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtDisplayUserSettings.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtDisplayUserSettings::vfunc_05 (0x0064DA30, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls 0x006540E0 on the object the member at +0x20 points to.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0064DA30.cpp --va 0x0064DA30 --bin pc --match sub_0064DA30
// bin: pc
// va: 0x0064DA30
// what: Calls 0x006540E0 on the object the member at +0x20 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0064DA30_Target
{
public:
    void sub_006540E0();
};

class Class_0064DA30
{
public:
    char m_Pad00[0x20];
    Class_0064DA30_Target* m_Field20;
    void sub_0064DA30();
};

void Class_0064DA30::sub_0064DA30()
{
    m_Field20->sub_006540E0();
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDisplayUserSettings::vfunc_01 (0x0067BA40, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0067BA40.cpp --va 0x0067BA40 --bin pc --match 'sub_0067BA40'
// bin: pc
// va: 0x0067BA40
// unit: byte twin of xb 0x00021880 (sub_00021880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0067BA40 (0x00021880, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0067BA40
{
public:
    int sub_0067BA40(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

int Class_0067BA40::sub_0067BA40(int a1)
{
    m_Field10 = a1;
    return a1;
}

