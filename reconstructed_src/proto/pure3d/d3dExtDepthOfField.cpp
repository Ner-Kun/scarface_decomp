// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/d3dExtDepthOfField.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtDepthOfField::vfunc_02 (0x002651E0, 10 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dExtDepthOfField::vfunc_02 (Proto 0x002651E0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dExtDepthOfField
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02(bool a1);
    char m_pad04[0x4A];
    bool m_Field4E; // +0x4E
};

bool d3dExtDepthOfField::vfunc_02(bool a1)
{
    m_Field4E = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDepthOfField::vfunc_00 (0x002665B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtDepthOfField::vfunc_00 (0x002665B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00265190(void);
extern "C" void __cdecl sub_00025160(int);

namespace pure3d {

class d3dExtDepthOfField
{
public:
    virtual d3dExtDepthOfField* vfunc_00(int a1);
};

d3dExtDepthOfField* d3dExtDepthOfField::vfunc_00(int a1)
{
    sub_00265190();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtDepthOfField::vfunc_03 (0x002665D0, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the depth-of-field effect's strength to twice the given value, kept between 0 and 2.
// ============================================================================
// bin: proto
// va: 0x002665D0
// what: Sets the depth-of-field effect's strength to twice the given value, kept between 0 and 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037CD94;
extern "C" float DAT_0038ADF0;

extern "C" void __fastcall sub_002665D0(char* value, int unused, float x)
{
    float f = x + x;
    if (f >= DAT_0037CD94) {
        if (f <= DAT_0038ADF0) {
            *(float*)((char*)(int)value + 0x50) = f;
            return;
        }
    }
    if (f > DAT_0038ADF0) {
        *(int*)((char*)(int)value + 0x50) = 1073741824;
        return;
    }
    *(int*)((char*)(int)value + 0x50) = 0;
    return;
}

