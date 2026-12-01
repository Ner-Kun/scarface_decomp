// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/HDRConverter.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 8 functions matched (37.50%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_02 (0x006532D0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::Drive::vfunc_20 (Proto 0x0026EE90), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::HDRConverter::vfunc_02 (Proto 0x006532D0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class HDRConverter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1, int a2, int a3, int a4);
};

int HDRConverter::vfunc_02(int a1, int a2, int a3, int a4)
{
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_00 (0x006A9410, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::HDRConverter::vfunc_00 (0x006A9410, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A95C0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class HDRConverter
{
public:
    virtual HDRConverter* vfunc_00(int a1);
};

HDRConverter* HDRConverter::vfunc_00(int a1)
{
    sub_006A95C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::HDRConverter::vfunc_04 (0x006A9E30, 67 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ImageConverter::vfunc_04 (Proto 0x00254EB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::HDRConverter::vfunc_04 (Proto 0x006A9E30, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int);
    int sub_0068BF40();
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class HDRConverter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

int HDRConverter::vfunc_04(int a1)
{
    int r_esi, t1;

    t1 = sub_006E97D0(40);
    if (t1) {
        r_esi = ((Object*)t1)->sub_0068BF40();
    } else {
        r_esi = 0;
    }
    ((Object*)r_esi)->vfunc_07(*(int*)a1, *(int*)(a1 + 4));
    vfunc_08(a1, r_esi);
    return r_esi;
}

}

