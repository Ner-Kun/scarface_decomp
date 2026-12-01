// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/PrimGroup.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_09 (0x006A46F0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroup::vfunc_09 (Proto 0x0024F280), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroup::vfunc_09 (Proto 0x006A46F0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class PrimGroup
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
    virtual int vfunc_09();
    char m_pad04[0x34];
    int m_Field38; // +0x38
};

int PrimGroup::vfunc_09()
{
    return m_Field38;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_11 (0x006A4700, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns bit 1 of the flags byte at +0x16 of the object pointed to at +0x38, or false when the pointer is null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A4700.cpp --va 0x006A4700 --bin pc --match 'vfunc_11@PrimGroup@pure3d'
// bin: pc
// va: 0x006A4700
// what: Returns bit 1 of the flags byte at +0x16 of the object pointed to at +0x38, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x002929D0 (xb_002929D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_006A4700
{
    char m_pad00[0x16];
    unsigned char m_Bit0 : 1;
    unsigned char m_Bit1 : 1;    // +0x16 bit 1
};

class PrimGroup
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
    virtual bool vfunc_11();
    char m_pad04[0x34];
    Shader_006A4700* m_Field38;  // +0x38
};

bool PrimGroup::vfunc_11()
{
    if (m_Field38)
        return m_Field38->m_Bit1;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_12 (0x006A4720, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x38, or false if null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A4720.cpp --va 0x006A4720 --bin pc --match 'vfunc_12@PrimGroup@pure3d@@|vfunc_12@PrimGroup@pure3d@'
// bin: pc
// va: 0x006A4720
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x38, or false if null.
// how: twin
// unit: byte twin of xb 0x002929F0 (pure3d::PrimGroup::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field38_006A4720
{
    char m_pad00[0x16];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

namespace pure3d {

class PrimGroup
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
    virtual bool vfunc_12();
    char m_pad04[0x34];
    Field38_006A4720* m_Field38; // +0x38
};

bool PrimGroup::vfunc_12()
{
    if (m_Field38) {
        return m_Field38->m_Flag2;
    }
    return false;
}

}

