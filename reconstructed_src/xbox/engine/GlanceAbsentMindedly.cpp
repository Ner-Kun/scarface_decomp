// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GlanceAbsentMindedly.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GlanceAbsentMindedly::vfunc_00 (0x000EFDE0, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Says whether sub_000CA1C0 on the member at +0x10 answers no.
// ============================================================================
// bin: xb
// va: 0x000EFDE0
// what: Says whether sub_000CA1C0 on the member at +0x10 answers no.
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example)
class Member_000EFDE0
{
public:
    bool sub_000CA1C0();
};

class Class_000EFDE0
{
public:
    int sub_000EFDE0();
    char m_pad00[0x10];
    Member_000EFDE0 m_Field10; // +0x10
};

int Class_000EFDE0::sub_000EFDE0()
{
    return !m_Field10.sub_000CA1C0();
}

// ============================================================================
// [VERIFIED] GlanceAbsentMindedly::vfunc_02 (0x000EFDF0, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Glance absent-mindedly: points the given character's head toward a target position computed from this behaviour's settings.
// ============================================================================
// bin: xb
// va: 0x000EFDF0
// what: Glance absent-mindedly: points the given character's head toward a target position computed from this behaviour's settings.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00115ae0 { int sub_00115AE0(unsigned int, unsigned int); };
struct C_001624c0 { double sub_001624C0(); };
extern "C" int __cdecl sub_00162BC0(unsigned int, unsigned int, float);

extern "C" void __fastcall sub_000EFDF0(char* value, int unused, int obj)
{
    int v_l36[9];
    ((C_00115ae0*)obj)->sub_00115AE0((unsigned int)0, (unsigned int)(int)sub_00162BC0((int)&v_l36, (int)value + 20, (float)(double)((C_001624c0*)(int)value)->sub_001624C0()));
    return;
}

