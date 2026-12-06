// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CompressedQuaternion6_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_03 (0x00672070, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CompressedQuaternionChannel<math::CompressedQuaternion6>::vfunc_03 (Proto 0x00246200), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00672070
// what: Writes the time of the given key of a 6-byte compressed rotation channel and unpacks its rotation into the output.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_006720A0 { int sub_006720A0(unsigned int); };

extern "C" void __fastcall sub_00672070(char* value, int unused, int value2, int obj, int value3)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value4 = value2;
    value2 = *(short*)((char*)ptr + value4 * 2);
    int value5 = value4 + (value4 << 1);
    *(float*)obj = (float)value2;
    ((C_006720A0*)(*(int*)((char*)(int)value + 0x18) + (value5 << 1)))->sub_006720A0((unsigned int)value3);
    return;
}

