// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/ViceCopHUDMenuItem.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x005B16B0, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x001AEA60), which was matched first;
// its addresses and names were swapped for this function's.
// ViceCopHUD::ViceCopHUDMenuItem::vfunc_04 (0x005B16B0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field3C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
};

extern "C" void __stdcall sub_005C4550(int);

namespace ViceCopHUD {

class ViceCopHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x38];
    Field3C* m_Field3C; // +0x3C
};

void ViceCopHUDMenuItem::vfunc_04(int a1)
{
    sub_005C4550(a1);
    m_Field3C->vfunc_06(a1);
}

}

// ============================================================================
// [VERIFIED] ViceCopHUD::ViceCopHUDMenuItem::vfunc_00 (0x005B37A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// ViceCopHUD::ViceCopHUDMenuItem::vfunc_00 (0x005B37A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005B1510(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace ViceCopHUD {

class ViceCopHUDMenuItem
{
public:
    virtual ViceCopHUDMenuItem* vfunc_00(int a1);
};

ViceCopHUDMenuItem* ViceCopHUDMenuItem::vfunc_00(int a1)
{
    sub_005B1510();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

