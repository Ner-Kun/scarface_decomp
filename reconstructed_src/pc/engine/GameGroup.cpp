// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GameGroup.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GameGroup::vfunc_00 (0x00441AA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns GameGroup's static class record (ConcreteClassRep<GameGroup>), the object's run-time type.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00441AA0.cpp --va 0x00441AA0 --bin pc --match 'vfunc_00@GameGroup@@|vfunc_00@GameGroup@'
// bin: pc
// va: 0x00441AA0
// what: Returns GameGroup's static class record (ConcreteClassRep<GameGroup>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x00028FD0 (GameGroup::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GameGroup::vfunc_00 (0x00028FD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080EFC0[];

class GameGroup
{
public:
    virtual void* vfunc_00();
};

void* GameGroup::vfunc_00()
{
    return DAT_0080EFC0;
}

// ============================================================================
// [VERIFIED] GameGroup::vfunc_01 (0x00441BE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GameGroup::vfunc_01 (0x00441BE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00441B90(void);
extern "C" void __cdecl sub_0043CE70(int);

class GameGroup
{
public:
    virtual void vfunc_00();
    virtual GameGroup* vfunc_01(int a1);
};

GameGroup* GameGroup::vfunc_01(int a1)
{
    sub_00441B90();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

