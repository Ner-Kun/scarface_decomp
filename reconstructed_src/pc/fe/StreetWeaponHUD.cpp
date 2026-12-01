// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/StreetWeaponHUD.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 7 functions matched (28.57%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StreetWeaponHUD::vfunc_00 (0x005C1AB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// StreetWeaponHUD::vfunc_00 (0x005C1AB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00827EA8[];

class StreetWeaponHUD
{
public:
    virtual void* vfunc_00();
};

void* StreetWeaponHUD::vfunc_00()
{
    return DAT_00827EA8;
}

// ============================================================================
// [VERIFIED] StreetWeaponHUD::vfunc_01 (0x005C1BC0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StreetWeaponHUD::vfunc_01 (0x005C1BC0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C1A90(void);
extern "C" void __cdecl sub_0043CE70(int);

class StreetWeaponHUD
{
public:
    virtual void vfunc_00();
    virtual StreetWeaponHUD* vfunc_01(int a1);
};

StreetWeaponHUD* StreetWeaponHUD::vfunc_01(int a1)
{
    sub_005C1A90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

