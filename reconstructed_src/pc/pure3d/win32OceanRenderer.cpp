// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/win32OceanRenderer.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 11 functions matched (45.45%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_03 (0x006A0920, 27 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::xboxOceanRenderer::vfunc_03 (Proto 0x00252DF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::win32OceanRenderer::vfunc_03 (Proto 0x006A0920, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class win32OceanRenderer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2, int a3);
};

int win32OceanRenderer::vfunc_03(int a1, int a2, int a3)
{
    *(int*)a3 = 0;
    *(int*)(a3 + 4) = 0x3F800000;
    *(int*)(a3 + 8) = 0;
    return a3;
}

}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_08 (0x006A0C40, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its one-byte argument in the member at +0x480.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A0C40.cpp --va 0x006A0C40 --bin pc --match sub_006A0C40
// bin: pc
// va: 0x006A0C40
// what: Stores its one-byte argument in the member at +0x480.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A0C40
{
public:
    char m_Pad00[0x480];
    bool m_Field480;
    void sub_006A0C40(bool value);
};

void Class_006A0C40::sub_006A0C40(bool value)
{
    m_Field480 = value;
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_09 (0x006A0C50, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::win32OceanRenderer::vfunc_09 (PC 0x006A0C50, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class win32OceanRenderer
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
    virtual bool vfunc_09();
    char m_pad04[0x47C];
    bool m_Field480; // +0x480
};

bool win32OceanRenderer::vfunc_09()
{
    return m_Field480;
}

}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_11 (0x006A0F30, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0x234.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A0F30.cpp --va 0x006A0F30 --bin pc --match sub_006A0F30
// bin: pc
// va: 0x006A0F30
// what: Stores its argument in the 4-byte member at +0x234.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A0F30
{
public:
    char m_Pad00[0x234];
    int m_Field234;
    void sub_006A0F30(int value);
};

void Class_006A0F30::sub_006A0F30(int value)
{
    m_Field234 = value;
}

// ============================================================================
// [VERIFIED] pure3d::win32OceanRenderer::vfunc_00 (0x006A11C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::win32OceanRenderer::vfunc_00 (0x006A11C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A0C60(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class win32OceanRenderer
{
public:
    virtual win32OceanRenderer* vfunc_00(int a1);
};

win32OceanRenderer* win32OceanRenderer::vfunc_00(int a1)
{
    sub_006A0C60();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

