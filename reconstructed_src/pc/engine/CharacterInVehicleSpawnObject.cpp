// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterInVehicleSpawnObject.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 8 functions matched (25.00%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterInVehicleSpawnObject::vfunc_00 (0x005F3050, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CharacterInVehicleSpawnObject::vfunc_00 (0x005F3050, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BDB8[];

class CharacterInVehicleSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* CharacterInVehicleSpawnObject::vfunc_00()
{
    return DAT_0082BDB8;
}

// ============================================================================
// [VERIFIED] CharacterInVehicleSpawnObject::vfunc_01 (0x005F3460, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CharacterInVehicleSpawnObject::vfunc_01 (0x005F3460, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F3060(void);
extern "C" void __cdecl sub_0043CE70(int);

class CharacterInVehicleSpawnObject
{
public:
    virtual void vfunc_00();
    virtual CharacterInVehicleSpawnObject* vfunc_01(int a1);
};

CharacterInVehicleSpawnObject* CharacterInVehicleSpawnObject::vfunc_01(int a1)
{
    sub_005F3060();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

