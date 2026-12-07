// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/ImageBuilder.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageBuilder::vfunc_01 (0x0021B090, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies one row of pixels into the image being built and moves on to the next row.
// ============================================================================
// bin: proto
// va: 0x0021B090
// what: Copies one row of pixels into the image being built and moves on to the next row.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_0021B090(char* value, int unused, int obj)
{
    memcpy((void*)*(int*)((char*)(int)value + 0xc), (void*)obj, (unsigned int)(*(int*)((char*)*(int*)((char*)(int)value + 4) + 0xc) << 2));
    int value2 = *(int*)((char*)(int)value + 0xc) + *(int*)((char*)(int)value + 0x14);
    int value3 = *(int*)((char*)(int)value + 0x10) + 1;
    *(int*)((char*)(int)value + 0xc) = value2;
    *(int*)((char*)(int)value + 0x10) = value3;
    return (int)value;
}

