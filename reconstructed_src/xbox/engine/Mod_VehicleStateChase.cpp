// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Mod_VehicleStateChase.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleStateChase::vfunc_01 (0x00134E80, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AICommandMods::Mod_VehicleStateChase::vfunc_01 (Proto 0x00119900), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00134E80
// what: Applies the vehicle chase modifier: sets the character's on-foot state to 5 and vehicle state to 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00133E80(...);
extern "C" int __cdecl sub_00134050(...);

extern "C" void __stdcall sub_00134E80(int unused, int value)
{
    sub_00133E80((unsigned int)value, (unsigned int)5);
    sub_00134050((unsigned int)value, (unsigned int)2);
    return;
}

