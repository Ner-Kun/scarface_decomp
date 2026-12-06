// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, ai/AIActionRepeatUntilFailure.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIActionRepeatUntilFailure::vfunc_03 (0x00104A10, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Unless stopped, checks the child action, restarting it when it reports success, and returns its status.
// ============================================================================
// bin: proto
// va: 0x00104A10
// what: Unless stopped, checks the child action, restarting it when it reports success, and returns its status.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00102f90 { void sub_00102F90(); };
struct C_00102fb0 { int sub_00102FB0(); };

extern "C" int __fastcall sub_00104A10(char* value, int unused)
{
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0xc);
    int result = 1;
    if (flag == 0) {
        result = (int)((C_00102fb0*)*(int*)((char*)(int)value + 8))->sub_00102FB0();
        if (result == 2) {
            ((C_00102f90*)*(int*)((char*)(int)value + 8))->sub_00102F90();
            result = 1;
        }
    }
    return result;
}

