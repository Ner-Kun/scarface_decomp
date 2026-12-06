// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/QuaternionChannel.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::QuaternionChannel::vfunc_03 (0x00243E50, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Writes the time and rotation of the given key of a rotation channel to two outputs.
// ============================================================================
// bin: proto
// va: 0x00243E50
// what: Writes the time and rotation of the given key of a rotation channel to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00243E50(char* value, int unused, int value2, int obj, int obj2)
{
    int ptr = *(int*)((char*)(int)value + 0x14);
    int value3 = value2;
    value2 = *(short*)((char*)ptr + value3 * 2);
    int value4 = value3 << 4;
    *(float*)obj = (float)value2;
    int ptr2 = value4 + *(int*)((char*)(int)value + 0x18);
    *(int*)obj2 = *(int*)ptr2;
    *(int*)((char*)obj2 + 4) = *(int*)((char*)ptr2 + 4);
    *(int*)((char*)obj2 + 8) = *(int*)((char*)ptr2 + 8);
    int result = *(int*)((char*)ptr2 + 0xc);
    *(int*)((char*)obj2 + 0xc) = result;
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::QuaternionChannel::vfunc_06 (0x00246830, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads the rotation at the given time from the channel and turns it into a matrix.
// ============================================================================
// bin: proto
// va: 0x00246830
// what: Reads the rotation at the given time from the channel and turns it into a matrix.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05(int, int);
};

struct C_0023ff60 { int sub_0023FF60(unsigned int); };

extern "C" void __fastcall sub_00246830(char* value, int unused, int value2, int value3)
{
    int v_l16[4];
    ((VObject*)(int)value)->Unk_05(value2, (int)&v_l16);
    ((C_0023ff60*)(int)&v_l16)->sub_0023FF60((unsigned int)value3);
    return;
}

// ============================================================================
// [VERIFIED] pure3d::QuaternionChannel::vfunc_00 (0x00246A80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::QuaternionChannel::vfunc_00 (0x00246A80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00244F40(void);
extern "C" void __cdecl sub_00025160(int);

namespace pure3d {

class QuaternionChannel
{
public:
    virtual QuaternionChannel* vfunc_00(int a1);
};

QuaternionChannel* QuaternionChannel::vfunc_00(int a1)
{
    sub_00244F40();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

