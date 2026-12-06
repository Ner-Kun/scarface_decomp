// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, ai/AIActionRepeatUntilFailure.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionRepeatUntilFailure::vfunc_03 (0x0011FD10, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Repeat-until-failure AI action: runs its inner action and restarts it whenever it finishes, until it fails or the loop is stopped.
// ============================================================================
// bin: xb
// va: 0x0011FD10
// what: Repeat-until-failure AI action: runs its inner action and restarts it whenever it finishes, until it fails or the loop is stopped.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0011e1a0 { void sub_0011E1A0(); };
struct C_0011e1b0 { int sub_0011E1B0(); };

extern "C" int __fastcall sub_0011FD10(char* value, int unused)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0xc);
    int result = 1;
    if (((unsigned char)result & flag) == 0) {
        result = (int)((C_0011e1b0*)*(int*)((char*)(int)value + 8))->sub_0011E1B0();
        if (result == 2) {
            ((C_0011e1a0*)*(int*)((char*)(int)value + 8))->sub_0011E1A0();
            result = 1;
        }
    }
    return result;
}

