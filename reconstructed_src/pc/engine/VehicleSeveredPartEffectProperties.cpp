// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleSeveredPartEffectProperties.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleSeveredPartEffectProperties::vfunc_00 (0x0062D5F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSeveredPartEffectProperties::vfunc_00 (0x0062D5F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DE7C[];

class VehicleSeveredPartEffectProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleSeveredPartEffectProperties::vfunc_00()
{
    return DAT_0082DE7C;
}

// ============================================================================
// [VERIFIED] VehicleSeveredPartEffectProperties::vfunc_01 (0x0062DA60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSeveredPartEffectProperties::vfunc_01 (0x0062DA60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062D5E0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleSeveredPartEffectProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleSeveredPartEffectProperties* vfunc_01(int a1);
};

VehicleSeveredPartEffectProperties* VehicleSeveredPartEffectProperties::vfunc_01(int a1)
{
    sub_0062D5E0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

