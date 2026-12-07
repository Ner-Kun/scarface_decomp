// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, world/JointCollisionAction.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] JointCollisionAction::vfunc_11 (0x000D2150, 69 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Applies the given joint's matrix from the linked skeleton to the action's drawable, or resets the drawable without a skeleton; returns true.
// ============================================================================
// bin: proto
// va: 0x000D2150
// what: Applies the given joint's matrix from the linked skeleton to the action's drawable, or resets the drawable without a skeleton; returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00012600(...);
extern "C" int __cdecl sub_000126B0(...);
struct C_000bf510 { int sub_000BF510(unsigned int); };

extern "C" bool __fastcall sub_000D2150(char* value, int unused, int unused2)
{
    int ptr2;
    int value2;
    int value3;
    int value4;
    int ptr = *(int*)((char*)(int)value + 0xc);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)ptr + 8);
        value2 = *(int*)((char*)(int)value + 0x14);
        ptr = (int)((C_000bf510*)ptr2)->sub_000BF510((unsigned int)value2);
        value3 = *(int*)((char*)(int)value + 0x18);
        if (value3 != 0) {
            sub_000126B0((unsigned int)value3, (unsigned int)ptr);
            return (bool)true;
        }
    } else {
        value4 = *(int*)((char*)(int)value + 0x18);
        if (value4 != 0) {
            ptr = (int)sub_00012600((unsigned int)value4, (unsigned int)0);
        }
    }
    return (bool)true;
}

