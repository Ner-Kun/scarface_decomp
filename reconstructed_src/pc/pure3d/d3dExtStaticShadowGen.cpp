// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtStaticShadowGen.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtStaticShadowGen::vfunc_11 (0x0065CA00, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0xC4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065CA00.cpp --va 0x0065CA00 --bin pc --match sub_0065CA00
// bin: pc
// va: 0x0065CA00
// what: Returns the 4-byte member at +0xC4.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065CA00
{
public:
    char m_Pad00[0xC4];
    int m_FieldC4;
    int sub_0065CA00();
};

int Class_0065CA00::sub_0065CA00()
{
    return m_FieldC4;
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtStaticShadowGen::vfunc_12 (0x0065CA10, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0xC8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0065CA10.cpp --va 0x0065CA10 --bin pc --match sub_0065CA10
// bin: pc
// va: 0x0065CA10
// what: Stores its argument in the 4-byte member at +0xC8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065CA10
{
public:
    char m_Pad00[0xC8];
    int m_FieldC8;
    void sub_0065CA10(int value);
};

void Class_0065CA10::sub_0065CA10(int value)
{
    m_FieldC8 = value;
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtStaticShadowGen::vfunc_10 (0x0065DAC0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::InstanceRenderable::vfunc_10 (0x00054F90), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtStaticShadowGen::vfunc_10 (0x0065DAC0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0065D6D0(void);

namespace pure3d {

class d3dExtStaticShadowGen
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
    virtual void vfunc_09();
    virtual void vfunc_10();
};

void d3dExtStaticShadowGen::vfunc_10()
{
    sub_0065D6D0();
}

}

