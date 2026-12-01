// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleTargetingLocatorProperties.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleTargetingLocatorProperties::vfunc_00 (0x00629EF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleTargetingLocatorProperties::vfunc_00 (0x00629EF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D70C[];

class VehicleTargetingLocatorProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleTargetingLocatorProperties::vfunc_00()
{
    return DAT_0082D70C;
}

// ============================================================================
// [VERIFIED] VehicleTargetingLocatorProperties::vfunc_01 (0x0062A130, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleTargetingLocatorProperties::vfunc_01 (0x0062A130, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00629F00(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleTargetingLocatorProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleTargetingLocatorProperties* vfunc_01(int a1);
};

VehicleTargetingLocatorProperties* VehicleTargetingLocatorProperties::vfunc_01(int a1)
{
    sub_00629F00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

