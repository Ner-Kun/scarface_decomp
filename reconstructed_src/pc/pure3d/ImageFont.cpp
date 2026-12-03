// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ImageFont.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 9 functions matched (33.33%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_14 (0x0041EF40, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ImageFont::vfunc_14 (Proto 0x00297970), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageFont::vfunc_14 (Proto 0x0041EF40, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ImageFont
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual int vfunc_14();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

int ImageFont::vfunc_14()
{
    return m_Field1C;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_15 (0x00699450, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Sets the font's line spacing (+0x1C); nothing below zero is kept.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00699450.cpp --va 0x00699450 --bin pc --match '?SetLineSpacing@'
// bin: pc
// va: 0x00699450
// what: Sets the font's line spacing (+0x1C); nothing below zero is kept.
// tool: claude-fable-5-2

// pure3d::ImageFont::vfunc_15 (PC 0x00699450, 18 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetLineSpacing(unsigned int)`). Member names are stand-ins read from this function's own instructions.
// Note: edx is not known here (left as 0).

namespace pure3d {

class ImageFont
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void SetLineSpacing(unsigned int spacing);
    char m_pad04[0x18];
    unsigned int m_Field1C; // +0x1C
};

void ImageFont::SetLineSpacing(unsigned int spacing)
{
    m_Field1C = spacing > 0 ? spacing : 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_16 (0x00699470, 12 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ImageFont::vfunc_16 (Proto 0x0022FF70), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageFont::vfunc_16 (Proto 0x00699470, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ImageFont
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual int vfunc_16(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int ImageFont::vfunc_16(int a1)
{
    *(int*)a1 = m_Field20;
    return a1;
}

}

