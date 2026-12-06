// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Mod_VehicleStateFlee.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleStateFlee::vfunc_01 (0x00134EB0, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls three setup functions on the given object with fixed values (7, then 0 and -1, then 5).
// ============================================================================
// bin: xb
// va: 0x00134EB0
// what: Calls three setup functions on the given object with fixed values (7, then 0 and -1, then 5).
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

extern "C" void __cdecl sub_00133E80(...);
extern "C" int __cdecl sub_00134050(...);
extern "C" void __cdecl sub_001341F0(...);

extern "C" void __stdcall sub_00134EB0(int unused, int value)
{
    sub_00133E80((unsigned int)value, (unsigned int)7);
    sub_001341F0((unsigned int)value, (unsigned int)0, (unsigned int)-1);
    sub_00134050((unsigned int)value, (unsigned int)5);
    return;
}

