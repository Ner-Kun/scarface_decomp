// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/VehicleCollisionImpulseScaleProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleCollisionImpulseScaleProperties::vfunc_00 (0x0062D540, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCollisionImpulseScaleProperties::vfunc_00 (0x0062D540, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DDCC[];

class VehicleCollisionImpulseScaleProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleCollisionImpulseScaleProperties::vfunc_00()
{
    return DAT_0082DDCC;
}

// ============================================================================
// [VERIFIED] VehicleCollisionImpulseScaleProperties::vfunc_04 (0x0062D560, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as BoatPitchClampProperties::vfunc_04 (0x00200E50), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCollisionImpulseScaleProperties::vfunc_04 (0x0062D560, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_004CDBC0();
};

extern "C" void __stdcall sub_004444D0(int);

class VehicleCollisionImpulseScaleProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x1C];
    Field20 m_Field20; // +0x20
};

void VehicleCollisionImpulseScaleProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field20.sub_004CDBC0();
}

// ============================================================================
// [VERIFIED] VehicleCollisionImpulseScaleProperties::vfunc_01 (0x0062D9E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCollisionImpulseScaleProperties::vfunc_01 (0x0062D9E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062D550(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleCollisionImpulseScaleProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleCollisionImpulseScaleProperties* vfunc_01(int a1);
};

VehicleCollisionImpulseScaleProperties* VehicleCollisionImpulseScaleProperties::vfunc_01(int a1)
{
    sub_0062D550();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

