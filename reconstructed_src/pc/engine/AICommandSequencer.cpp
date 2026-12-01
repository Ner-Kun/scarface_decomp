// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AICommandSequencer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandSequencer::vfunc_00 (0x00540110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandSequencer::vfunc_00 (0x00540110, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00824D2C[];

class AICommandSequencer
{
public:
    virtual void* vfunc_00();
};

void* AICommandSequencer::vfunc_00()
{
    return DAT_00824D2C;
}

// ============================================================================
// [VERIFIED] AICommandSequencer::vfunc_01 (0x00541B50, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandSequencer::vfunc_01 (0x00541B50, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005400B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AICommandSequencer
{
public:
    virtual void vfunc_00();
    virtual AICommandSequencer* vfunc_01(int a1);
};

AICommandSequencer* AICommandSequencer::vfunc_01(int a1)
{
    sub_005400B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

