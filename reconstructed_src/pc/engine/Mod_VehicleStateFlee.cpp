// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Mod_VehicleStateFlee.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleStateFlee::vfunc_01 (0x00543670, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_VehicleStateFlee::vfunc_01 (0x00134EB0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00543670
// what: Calls three setup functions on the given object with fixed values (7, then 0 and -1, then 5).
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" void __cdecl sub_005424E0(...);
extern "C" int __cdecl sub_005426B0(...);
extern "C" void __cdecl sub_00542850(...);

extern "C" void __stdcall sub_00543670(int unused, int value)
{
    sub_005424E0((unsigned int)value, (unsigned int)7);
    sub_00542850((unsigned int)value, (unsigned int)0, (unsigned int)-1);
    sub_005426B0((unsigned int)value, (unsigned int)5);
    return;
}

