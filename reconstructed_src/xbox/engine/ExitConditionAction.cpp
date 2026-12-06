// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ExitConditionAction.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 4 functions matched (25.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ExitConditionAction::vfunc_08 (0x000E51F0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// ============================================================================
// Same machine code as ExitConditionAction::vfunc_07 (Proto 0x000D2FE0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x000E51F0
// what: Runs the exit check on the stored target when the owner's float equals a fixed value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D65C;
struct C_000e4ed0 { int sub_000E4ED0(unsigned int); };

extern "C" void __fastcall sub_000E51F0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x18);
    if (value2 != 0) {
        if (!(*(float*)((char*)*(int*)((char*)(int)value + 8) + 0x2c) != DAT_0039D65C)) {
            ((C_000e4ed0*)(int)value)->sub_000E4ED0((unsigned int)value2);
        }
    }
    return;
}

