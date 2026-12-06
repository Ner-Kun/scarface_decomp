// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/Vector2DOFChannel.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Vector2DOFChannel::vfunc_03 (0x00243AC0, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Writes the time of the given key of a two-axis vector channel, and the vector with those two axes filled in, to two outputs.
// ============================================================================
// bin: proto
// va: 0x00243AC0
// what: Writes the time of the given key of a two-axis vector channel, and the vector with those two axes filled in, to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00243AC0(char* value, int unused, int value2, int obj, int obj2)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value3 = value2;
    value2 = *(short*)((char*)ptr + value3 * 2);
    *(float*)obj = (float)value2;
    *(int*)obj2 = *(int*)((char*)(int)value + 0x1c);
    *(int*)((char*)obj2 + 4) = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)obj2 + 8) = *(int*)((char*)(int)value + 0x24);
    *(int*)((char*)obj2 + *(int*)((char*)(*(int*)((char*)(int)value + 0x18) * 8) + 0x42bcac) * 4) = *(int*)((char*)*(int*)((char*)(int)value + 0x28) + value3 * 8);
    *(int*)((char*)obj2 + *(int*)((char*)(*(int*)((char*)(int)value + 0x18) * 8) + 0x42bcb0) * 4) = *(int*)((char*)*(int*)((char*)(int)value + 0x28) + value3 * 8 + 4);
    return obj2;
}

// ============================================================================
// [VERIFIED] pure3d::Vector2DOFChannel::vfunc_00 (0x00246A20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Vector2DOFChannel::vfunc_00 (0x00246A20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00244CE0(void);
extern "C" void __cdecl sub_00025160(int);

namespace pure3d {

class Vector2DOFChannel
{
public:
    virtual Vector2DOFChannel* vfunc_00(int a1);
};

Vector2DOFChannel* Vector2DOFChannel::vfunc_00(int a1)
{
    sub_00244CE0();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

