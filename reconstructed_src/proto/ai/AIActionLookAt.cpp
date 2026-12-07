// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, ai/AIActionLookAt.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionLookAt::vfunc_02 (0x00105500, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sends the character a look request with priority 4 at the action's target.
// ============================================================================
// bin: proto
// va: 0x00105500
// what: Sends the character a look request with priority 4 at the action's target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000fc2b0 { int sub_000FC2B0(unsigned int, unsigned int); };
extern "C" int __cdecl sub_001471C0(...);

extern "C" void __fastcall sub_00105500(char* value, int unused)
{
    int v_l28[7];
    int ptr = *(int*)((char*)(int)value + 8);
    ((C_000fc2b0*)(ptr + 580))->sub_000FC2B0((unsigned int)4, (unsigned int)(int)sub_001471C0((unsigned int)(int)&v_l28, (unsigned int)((int)value + 12)));
    return;
}

