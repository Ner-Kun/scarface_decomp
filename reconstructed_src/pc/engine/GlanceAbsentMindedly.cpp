// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GlanceAbsentMindedly.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 4 functions matched (25.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GlanceAbsentMindedly::vfunc_00 (0x004F8990, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Says whether sub_000CA1C0 on the member at +0x10 answers no.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F8990.cpp --va 0x004F8990 --bin pc --match 'vfunc_00@GlanceAbsentMindedly@@|vfunc_00@GlanceAbsentMindedly@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F8990
// what: Says whether sub_000CA1C0 on the member at +0x10 answers no.
// how: twin
// unit: same source as xb 0x000EFDE0 (GlanceAbsentMindedly::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Member_004F8990
{
public:
    bool sub_00401220();
};

class Class_004F8990
{
public:
    int sub_004F8990();
    char m_pad00[0x10];
    Member_004F8990 m_Field10; // +0x10
};

int Class_004F8990::sub_004F8990()
{
    return !m_Field10.sub_00401220();
}

