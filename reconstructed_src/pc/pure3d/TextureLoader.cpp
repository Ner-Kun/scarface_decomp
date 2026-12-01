// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/TextureLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextureLoader::vfunc_03 (0x0069C550, 75 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TextureLoader::vfunc_03 (Proto 0x00231E40), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureLoader::vfunc_03 (Proto 0x0069C550, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_0068AE90();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_0076B33C[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class TextureLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual TextureLoader* vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

TextureLoader* TextureLoader::vfunc_03(int a1)
{
    int t1, t4;

    t1 = m_Field14;
    *(int*)this = (int)DAT_0076B33C;
    if (m_Field14) {
        ((Object*)t1)->sub_0068AE90();
        sub_0043CE70(t1);
    }
    t4 = m_Field18;
    if (m_Field18) {
        ((Object*)t4)->vfunc_00(1);
    }
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureLoader::vfunc_06 (0x0069C5A0, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TextureLoader::vfunc_06 (Proto 0x00231E90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0069C5A0
// what: 
// tool: the portal's starter code (no AI)

// pure3d::TextureLoader::vfunc_06 (Proto 0x0069C5A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_0069C2A0(int);

namespace pure3d {

class TextureLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2, int a3, int a4);
};

void TextureLoader::vfunc_06(int a1, int a2, int a3, int a4)
{
    int t1;

    t1 = sub_0069C2A0(a3);
    if (t1) {
        *(int*)a1 = t1;
        *(int*)a2 = *(int*)(t1 + 8);
    }
}

}

