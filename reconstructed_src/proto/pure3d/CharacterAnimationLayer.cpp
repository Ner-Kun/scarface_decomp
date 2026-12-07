// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/CharacterAnimationLayer.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_03 (0x00241220, 45 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::CharacterAnimationLayer::vfunc_03 (Proto 0x00241220, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
    void sub_00242840();
};

extern "C" char DAT_0037D85C[];
extern "C" char DAT_003B11C0[];
extern "C" void __cdecl sub_00025160(int);

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CharacterAnimationLayer* vfunc_03(int a1);
    char m_pad04[0x24];
    Field28 m_Field28; // +0x28
};

CharacterAnimationLayer* CharacterAnimationLayer::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003B11C0;
    m_Field28.sub_00242840();
    *(int*)this = (int)DAT_0037D85C;
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_04 (0x002412C0, 71 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::CharacterAnimationLayer::vfunc_04 (Proto 0x002412C0, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_000C6670(int);
};

struct Field28
{
    int sub_001DA6E0();
    void sub_00242970(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
    void sub_00242AF0(int);
};

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1, int a2, int a3);
    char m_pad04[0x8];
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0x13];
    int m_Field20; // +0x20
    char m_pad24[0x4];
    Field28 m_Field28; // +0x28
};

void CharacterAnimationLayer::vfunc_04(int a1, int a2, int a3)
{
    int r_esi;

    m_Field0C.sub_000C6670(a1);
    r_esi = (int)(&m_Field28);
    if (m_Field28.sub_001DA6E0() != a2) {
        m_Field28.sub_00242970(a2);
    }
    ((Object*)r_esi)->sub_00242AF0(m_Field20);
    ((Object*)r_esi)->vfunc_08(a1, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_05 (0x00241310, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes a call on to the animation layer's embedded frame controller.
// ============================================================================
// bin: proto
// va: 0x00241310
// what: Passes a call on to the animation layer's embedded frame controller.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual int Unk_09();
};

extern "C" void __fastcall sub_00241310(char* value, int unused, int unused2, int unused3)
{
    ((VObject*)((int)value + 40))->Unk_09();
    return;
}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_06 (0x00241320, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::CharacterAnimationLayer::vfunc_06 (Proto 0x00241320, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00242010();
};

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
};

void CharacterAnimationLayer::vfunc_06()
{
    ((Object*)(int)this + 40)->sub_00242010();
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_08 (0x00241360, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Writes the animation layer's current state and frame, read from its frame controller, to two outputs.
// ============================================================================
// bin: proto
// va: 0x00241360
// what: Writes the animation layer's current state and frame, read from its frame controller, to two outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual int Unk_1B();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual double Unk_0F();
};

extern "C" int __fastcall sub_00241360(char* value, int unused, int obj, int obj2)
{
    int ptr = (int)value + 40;
    *(int*)obj = ((VObject*)ptr)->Unk_1B();
    *(float*)obj2 = (float)((VObject2*)ptr)->Unk_0F();
    return obj2;
}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_10 (0x002413C0, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::CharacterAnimationLayer::vfunc_10 (Proto 0x002413C0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class CharacterAnimationLayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual int vfunc_10(int a1);
    char m_pad04[0xF0];
    int m_FieldF4; // +0xF4
};

int CharacterAnimationLayer::vfunc_10(int a1)
{
    m_FieldF4 = a1;
    return a1;
}

}

