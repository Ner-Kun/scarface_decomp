// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, ai/AIActionLookAt.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionLookAt::vfunc_02 (0x00120AA0, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Look-at AI action: makes the character look toward the stored target.
// ============================================================================
// bin: xb
// va: 0x00120AA0
// what: Look-at AI action: makes the character look toward the stored target.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00115ae0 { int sub_00115AE0(unsigned int, unsigned int); };
struct C_001624b0 { void sub_001624B0(); };
extern "C" void __cdecl sub_00162CE0(...);

extern "C" void __fastcall sub_00120AA0(char* value, int unused)
{
    int v_l36[9];
    sub_00162CE0((unsigned int)(int)&v_l36, (unsigned int)((int)value + 12), (unsigned int)*(int*)((char*)(int)value + 0x20));
    ((C_001624b0*)(int)&v_l36)->sub_001624B0();
    ((C_00115ae0*)(*(int*)((char*)(int)value + 8) + 620))->sub_00115AE0((unsigned int)4, (unsigned int)(int)&v_l36);
    return;
}

