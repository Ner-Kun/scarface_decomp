// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Screen.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 4 functions matched (25.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Screen::vfunc_14 (0x006A3140, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads flag bit 0 of the byte at +0x24.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A3140.cpp --va 0x006A3140 --bin pc --match 'vfunc_14@Screen@frontend@pure3d@@|vfunc_14@Screen@frontend@pure3d@'
// bin: pc
// va: 0x006A3140
// what: Reads flag bit 0 of the byte at +0x24.
// how: twin
// unit: byte twin of xb 0x0028D580 (pure3d::frontend::Screen::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_006A3140
{
public:
    bool sub_006A3140();
    char m_pad00[0x24];
    unsigned char m_Flag0 : 1;
};

bool Class_006A3140::sub_006A3140()
{
    return m_Flag0;
}

