// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDDistanceBubbleRestoreData.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDDistanceBubbleRestoreData::vfunc_00 (0x005C26C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDDistanceBubbleRestoreData::vfunc_00 (0x005C26C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C2450(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDDistanceBubbleRestoreData
{
public:
    virtual HUDDistanceBubbleRestoreData* vfunc_00(int a1);
};

HUDDistanceBubbleRestoreData* HUDDistanceBubbleRestoreData::vfunc_00(int a1)
{
    sub_005C2450();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

