// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/NumericTextField.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_06 (0x00173380, 49 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// NumericTextField::vfunc_06 (Proto 0x00173380, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00021D50(int);

class NumericTextField
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual bool vfunc_06(int a1, int a2, int a3);
    int m_Field04; // +0x04
    char m_pad08[0x10];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool NumericTextField::vfunc_06(int a1, int a2, int a3)
{
    if (a1) {
        m_Field04 = sub_00021D50(a1);
    }
    m_Field18 = a2;
    m_Field1C = a3;
    return m_Field04;
}

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_00 (0x001734D0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundSequenceLoader::vfunc_03 (0x00065190), which was matched first;
// its addresses and names were swapped for this function's.
// NumericTextField::vfunc_00 (0x001734D0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00398F54[];
extern "C" void __cdecl sub_00025160(int);

class NumericTextField
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NumericTextField* vfunc_00(int a1);
};

NumericTextField* NumericTextField::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00398F54;
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NumericTextField::vfunc_04 (0x001734F0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the number shown in the numeric text field, clears a flag and redraws its text when it has a text item.
// ============================================================================
// bin: proto
// va: 0x001734F0
// what: Sets the number shown in the numeric text field, clears a flag and redraws its text when it has a text item.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int);

extern "C" int __cdecl sub_00020860(...);

extern "C" int __fastcall sub_001734F0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1003) + 16) = (int)(t1000);
    *(int*)((char*)(t1003) + 8) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 20) = (unsigned char)((int)0);
    if (t1004 != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1003) + 24));
        t1007 = (int)(*(int*)((char*)(t1004)));
        t1000 = (int)(((il2c_gm0*)((int)(*(int*)((char*)(t1003) + 4))))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 144))))((unsigned int)((int)sub_00020860((unsigned int)(t1000), (unsigned int)(t1005), (unsigned int)((int)(*(int*)((char*)(t1003) + 28))))), (unsigned int)((int)0), (unsigned int)((int)1));
    }
    return (int)(t1000);
}

