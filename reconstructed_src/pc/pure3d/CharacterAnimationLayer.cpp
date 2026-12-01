// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/CharacterAnimationLayer.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 9 functions matched (44.44%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_03 (0x0066BD60, 45 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_03 (Proto 0x00241220), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterAnimationLayer::vfunc_03 (Proto 0x0066BD60, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
    void sub_0066D420();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_00768FEC[];
extern "C" void __cdecl sub_0043CE70(int);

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
    *(int*)this = (int)DAT_00768FEC;
    m_Field28.sub_0066D420();
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_06 (0x0066BE60, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_06 (0x002850C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0066BE60
// what: Calls virtual method slot 9 on the embedded member object at +0x28.
// tool: Gemini 4 Neon

struct Field28
{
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
    void Call09() { vfunc_09(); }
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
    virtual void vfunc_06(int a1, int a2);
    char m_pad04[0x24];
    Field28 m_Field28; // +0x28
};

void CharacterAnimationLayer::vfunc_06(int, int)
{
    m_Field28.Call09();
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_07 (0x0066BE70, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CharacterAnimationLayer::vfunc_06 (Proto 0x00241320), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterAnimationLayer::vfunc_07 (Proto 0x0066BE70, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0066CC30();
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
    virtual void vfunc_07();
};

void CharacterAnimationLayer::vfunc_07()
{
    ((Object*)(int)this + 40)->sub_0066CC30();
}

}

// ============================================================================
// [VERIFIED] pure3d::CharacterAnimationLayer::vfunc_12 (0x0068BEA0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Image8::vfunc_20 (Proto 0x0021C8B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterAnimationLayer::vfunc_12 (Proto 0x0068BEA0, 4 bytes)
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void* vfunc_12();
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

void* CharacterAnimationLayer::vfunc_12()
{
    return &m_Field28;
}

}

