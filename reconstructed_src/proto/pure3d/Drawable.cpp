// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/Drawable.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_10 (0x00205D50, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Drawable::vfunc_10 (Proto 0x00205D50, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Drawable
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
    virtual int vfunc_10();
    char m_pad04[0xC];
    unsigned char m_Field10; // +0x10
};

int Drawable::vfunc_10()
{
    return m_Field10;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_14 (0x00205F20, 9 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Drawable::vfunc_14 (Proto 0x00205F20, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Drawable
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual int vfunc_14();
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Drawable::vfunc_14()
{
    m_Field20 = 0;
    m_Field24 = 0;
    return 0;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_03 (0x00206010, 36 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Drawable::vfunc_03 (Proto 0x00206010, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003AE174[];
extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_00249300(void);

namespace pure3d { namespace frontend {

class Drawable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Drawable* vfunc_03(int a1);
};

Drawable* Drawable::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003AE174;
    sub_00249300();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Drawable::vfunc_13 (0x00206040, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Writes a front-end drawable's left, top, right and bottom edges as whole numbers to four outputs.
// ============================================================================
// bin: proto
// va: 0x00206040
// what: Writes a front-end drawable's left, top, right and bottom edges as whole numbers to four outputs.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00206040(char* value, int unused, int obj, int obj2, int obj3, int obj4)
{
    *(int*)obj = (int)*(float*)((char*)(int)value + 0x18);
    *(int*)obj2 = (int)*(float*)((char*)(int)value + 0x1c);
    *(int*)obj3 = *(short*)((char*)(int)value + 0x28) + *(int*)obj;
    int result = *(short*)((char*)(int)value + 0x2a) + *(int*)obj2;
    *(int*)obj4 = result;
    return result;
}

