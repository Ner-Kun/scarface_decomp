// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Mod_VehicleStatePatrol.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_VehicleStatePatrol::vfunc_01 (0x00119960, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Applies the vehicle patrol modifier: sets the character's on-foot state to 3 and vehicle state to 3.
// ============================================================================
// bin: proto
// va: 0x00119960
// what: Applies the vehicle patrol modifier: sets the character's on-foot state to 3 and vehicle state to 3.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_001188A0(...);
extern "C" int __cdecl sub_00118A70(...);

extern "C" void __stdcall sub_00119960(int unused, int value)
{
    sub_001188A0((unsigned int)value, (unsigned int)3);
    sub_00118A70((unsigned int)value, (unsigned int)3);
    return;
}

