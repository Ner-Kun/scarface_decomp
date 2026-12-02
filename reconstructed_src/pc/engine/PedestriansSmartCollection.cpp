// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PedestriansSmartCollection.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PedestriansSmartCollection::vfunc_01 (0x004F8820, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F8820.cpp --va 0x004F8820 --bin pc --match 'vfunc_01@PedestriansSmartCollection@@|vfunc_01@PedestriansSmartCollection@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F8820
// unit: same source as xb 0x000EFCB0 (PedestriansSmartCollection::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as PedestriansSmartCollection::vfunc_01 (Proto 0x000DC550), which was matched first;
// its addresses and names were swapped for this function's.

// PedestriansSmartCollection::vfunc_01 (Proto 0x000EFCB0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

class PedestriansSmartCollection
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int PedestriansSmartCollection::vfunc_01(int a1)
{
    return !((Object*)a1)->sub_005755D0();
}

