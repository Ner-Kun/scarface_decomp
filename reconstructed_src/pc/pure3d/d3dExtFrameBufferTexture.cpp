// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtFrameBufferTexture.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 3 functions matched (33.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtFrameBufferTexture::vfunc_00 (0x0064F7A0, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtFrameBufferTexture::vfunc_00 (Proto 0x002398A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtFrameBufferTexture::vfunc_00 (Proto 0x0064F7A0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007676AC[];
extern "C" char DAT_00767A18[];
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_0064F760(void);

namespace pure3d {

class d3dExtFrameBufferTexture
{
public:
    virtual d3dExtFrameBufferTexture* vfunc_00(int a1);
};

d3dExtFrameBufferTexture* d3dExtFrameBufferTexture::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00767A18;
    sub_0064F760();
    *(int*)this = (int)DAT_007676AC;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

