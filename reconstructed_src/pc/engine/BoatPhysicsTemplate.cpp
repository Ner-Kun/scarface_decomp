// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/BoatPhysicsTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatPhysicsTemplate::vfunc_00 (0x0061C0B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatPhysicsTemplate::vfunc_00 (0x0061C0B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D4FC[];

class BoatPhysicsTemplate
{
public:
    virtual void* vfunc_00();
};

void* BoatPhysicsTemplate::vfunc_00()
{
    return DAT_0082D4FC;
}

// ============================================================================
// [VERIFIED] BoatPhysicsTemplate::vfunc_01 (0x0061C150, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BoatPhysicsTemplate::vfunc_01 (0x0061C150, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061C0A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class BoatPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual BoatPhysicsTemplate* vfunc_01(int a1);
};

BoatPhysicsTemplate* BoatPhysicsTemplate::vfunc_01(int a1)
{
    sub_0061C0A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatPhysicsTemplate::vfunc_04 (0x0061C5D0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as BoatAITask_Enemy::vfunc_33 (0x0013CE40), which was matched first;
// its addresses and names were swapped for this function's.
// BoatPhysicsTemplate::vfunc_04 (0x0061C5D0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0062AD70(int);

class BoatPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0061C2F0();
};

void BoatPhysicsTemplate::vfunc_04(int a1)
{
    sub_0062AD70(a1);
    sub_0061C2F0();
}

