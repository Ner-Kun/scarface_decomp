// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIManager.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIManager::vfunc_02 (0x004E8380, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIManager::vfunc_02 (0x00223BF0), which was matched first;
// its addresses and names were swapped for this function's.
// AIManager::vfunc_02 (0x004E8380, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00515870();
};

extern "C" int __stdcall sub_00514FC0(int);
extern "C" void __cdecl sub_005E1BB0(...);

class AIManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void AIManager::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(11);
    ((Object*)sub_00514FC0(a1))->sub_00515870();
    sub_005E1BB0();
}

// ============================================================================
// [VERIFIED] AIManager::vfunc_00 (0x004E8470, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIManager::vfunc_00 (0x004E8470, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004E8370(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIManager
{
public:
    virtual AIManager* vfunc_00(int a1);
};

AIManager* AIManager::vfunc_00(int a1)
{
    sub_004E8370();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

