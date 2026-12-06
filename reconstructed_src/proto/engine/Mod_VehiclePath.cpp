// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Mod_VehiclePath.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehiclePath::vfunc_01 (0x00119810, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Applies the vehicle-path modifier: gives the stored path to the character's AI through two setters.
// ============================================================================
// bin: proto
// va: 0x00119810
// what: Applies the vehicle-path modifier: gives the stored path to the character's AI through two setters.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00118C10(...);
extern "C" int __cdecl sub_00118D40(...);

extern "C" void __fastcall sub_00119810(char* value, int unused, int unused2, int value2)
{
    sub_00118C10((unsigned int)value2, (unsigned int)*(int*)((char*)(int)value + 8), (unsigned int)-1);
    sub_00118D40((unsigned int)value2, (unsigned int)*(int*)((char*)(int)value + 8), (unsigned int)-1);
    return;
}

