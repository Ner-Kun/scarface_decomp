// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_Cower.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 7 functions matched (28.57%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_Cower::vfunc_00 (0x00534B90, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_Cower::vfunc_00 (0x00127960), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Cower::vfunc_00 (0x00534B90, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00501300();
    int sub_0050D6C0();
};

class AITask_Cower
{
public:
    virtual void vfunc_00(int a1);
};

void AITask_Cower::vfunc_00(int a1)
{
    ((Object*)((Object*)(int)this + -88)->sub_0050D6C0())->sub_00501300();
}

// ============================================================================
// [VERIFIED] AITask_Cower::vfunc_00 (0x00535700, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_Cower::vfunc_00 (0x00535700, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824298[];

class AITask_Cower
{
public:
    virtual void* vfunc_00();
};

void* AITask_Cower::vfunc_00()
{
    return DAT_00824298;
}

