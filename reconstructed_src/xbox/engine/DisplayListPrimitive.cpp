// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/DisplayListPrimitive.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DisplayListPrimitive::vfunc_03 (0x00055F20, 98 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys one display list primitive or an array of them, freeing the memory when asked.
// ============================================================================
// bin: xb
// va: 0x00055F20
// what: Destroys one display list primitive or an array of them, freeing the memory when asked.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __cdecl sub_00027600(...);
struct C_000400d0 { void sub_000400D0(); };

extern "C" int __fastcall sub_00055F20(char* value, int unused, int value2)
{
    int value3;
    int result;
    int cursor;
    int value4;
    int count;
    if (((unsigned char)value2 & 2) != 0) {
        value3 = *(int*)((char*)(int)value - 4);
        result = (int)value + -4;
        cursor = (value3 << 5) + (int)value;
        value4 = value3 - 1;
        if (value4 >= 0) {
            count = value4 + 1;
            do {
                cursor -= 32;
                ((C_000400d0*)cursor)->sub_000400D0();
                --count;
            } while (count != 0);
        }
        if (((unsigned char)value2 & 1) != 0) {
            sub_00027600((unsigned int)result);
        }
        return result;
    }
    ((C_000400d0*)(int)value)->sub_000400D0();
    if (((unsigned char)value2 & 1) != 0) {
        sub_00027600((unsigned int)(int)value);
    }
    return (int)value;
}

