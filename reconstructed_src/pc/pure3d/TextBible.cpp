// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/TextBible.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextBible::vfunc_03 (0x006789E0, 59 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TextBible::vfunc_03 (Proto 0x0020BC10), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextBible::vfunc_03 (Proto 0x006789E0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_006E97C0();
};

extern "C" char DAT_007697E8[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00677D30(int);

namespace pure3d {

class TextBible
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual TextBible* vfunc_03(int a1);
    void sub_0043D6E0();
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
};

TextBible* TextBible::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_007697E8;
    sub_00677D30((int)this);
    if (m_Field0C) {
        m_Field0C->sub_006E97C0();
    }
    sub_0043D6E0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

