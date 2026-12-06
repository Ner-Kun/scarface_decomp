// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, ai/AIActionLookAt.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionLookAt::vfunc_02 (0x0052C6C0, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AIActionLookAt::vfunc_02 (0x00120AA0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0052C6C0
// what: Look-at AI action: makes the character look toward the stored target.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0051eb30 { int sub_0051EB30(unsigned int, unsigned int); };
struct C_005709c0 { void sub_005709C0(); };
extern "C" void __cdecl sub_00571310(...);

extern "C" void __fastcall sub_0052C6C0(char* value, int unused)
{
    int v_l36[9];
    sub_00571310((unsigned int)(int)&v_l36, (unsigned int)((int)value + 12), (unsigned int)*(int*)((char*)(int)value + 0x20));
    ((C_005709c0*)(int)&v_l36)->sub_005709C0();
    ((C_0051eb30*)(*(int*)((char*)(int)value + 8) + 620))->sub_0051EB30((unsigned int)4, (unsigned int)(int)&v_l36);
    return;
}

