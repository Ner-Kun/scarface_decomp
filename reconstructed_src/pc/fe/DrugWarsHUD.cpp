// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/DrugWarsHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 10 functions matched (40.00%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_00 (0x005B51D0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as DrugWarsHUD::vfunc_00 (0x001B2610), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::vfunc_00 (0x005B51D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005B47C0();
};

class DrugWarsHUD
{
public:
    virtual void vfunc_00();
};

void DrugWarsHUD::vfunc_00()
{
    ((Object*)(int)this + -104)->sub_005B47C0();
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_01 (0x005B51E0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as DrugWarsHUD::vfunc_00 (0x001B2610), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::vfunc_01 (0x005B51E0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005B4830();
};

class DrugWarsHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void DrugWarsHUD::vfunc_01()
{
    ((Object*)(int)this + -104)->sub_005B4830();
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_00 (0x005C33D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::vfunc_00 (0x005C33D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829034[];

class DrugWarsHUD
{
public:
    virtual void* vfunc_00();
};

void* DrugWarsHUD::vfunc_00()
{
    return DAT_00829034;
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_01 (0x005C36B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::vfunc_01 (0x005C36B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C3340(void);
extern "C" void __cdecl sub_0043CE70(int);

class DrugWarsHUD
{
public:
    virtual void vfunc_00();
    virtual DrugWarsHUD* vfunc_01(int a1);
};

DrugWarsHUD* DrugWarsHUD::vfunc_01(int a1)
{
    sub_005C3340();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

