// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DriversSmartCollection.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DriversSmartCollection::vfunc_01 (0x004F8840, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as DriversSmartCollection::vfunc_01 (Proto 0x000DC570), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x004F8840
// what: 
// tool: the portal's starter code (no AI)

// DriversSmartCollection::vfunc_01 (Proto 0x004F8840, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

class DriversSmartCollection
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int DriversSmartCollection::vfunc_01(int a1)
{
    return ((Object*)a1)->sub_005755D0() != 0;
}

// ============================================================================
// [VERIFIED] DriversSmartCollection::vfunc_00 (0x00531A90, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_08 (0x000EFD20), which was matched first;
// its addresses and names were swapped for this function's.
// DriversSmartCollection::vfunc_00 (0x00531A90, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_007495F0;

class DriversSmartCollection
{
public:
    virtual float vfunc_00();
};

float DriversSmartCollection::vfunc_00()
{
    return DAT_007495F0;
}

