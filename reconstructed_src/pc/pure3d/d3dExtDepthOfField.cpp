// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtDepthOfField.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtDepthOfField::vfunc_04 (0x0065DCD0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::MultiController::vfunc_23 (Proto 0x000D5910), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtDepthOfField::vfunc_04 (Proto 0x0065DCD0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dExtDepthOfField
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual float vfunc_04();
    char m_pad04[0x28];
    float m_Field2C; // +0x2C
};

float d3dExtDepthOfField::vfunc_04()
{
    return m_Field2C;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDepthOfField::vfunc_00 (0x0065DCF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtDepthOfField::vfunc_00 (0x0065DCF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0065DC30(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class d3dExtDepthOfField
{
public:
    virtual d3dExtDepthOfField* vfunc_00(int a1);
};

d3dExtDepthOfField* d3dExtDepthOfField::vfunc_00(int a1)
{
    sub_0065DC30();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

