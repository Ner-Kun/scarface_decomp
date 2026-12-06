// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GameSetBasicIterator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GameSetBasicIterator::vfunc_00 (0x00029A90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns the next item of the set being walked, or 0 when the end is reached.
// ============================================================================
// bin: xb
// va: 0x00029A90
// what: Returns the next item of the set being walked, or 0 when the end is reached.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00029A90(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0xc);
    if (value2 == *(int*)((char*)(int)value + 8)) {
        return 0;
    }
    int value3 = value2 + 1;
    *(int*)((char*)(int)value + 0xc) = value3;
    int ptr = *(int*)((char*)(int)value + 4);
    int ptr2 = *(int*)((char*)ptr + 0x30);
    int value4 = (short)value2;
    int result = *(int*)((char*)ptr2 + value4 * 4);
    return result;
}

