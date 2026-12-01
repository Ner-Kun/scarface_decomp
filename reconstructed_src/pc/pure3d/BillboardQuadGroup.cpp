// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/BillboardQuadGroup.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_17 (0x00696750, 9 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::BillboardQuadGroup::vfunc_16 (Proto 0x0022BBF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardQuadGroup::vfunc_17 (Proto 0x00696750, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00763FFC;

namespace pure3d {

class BillboardQuadGroup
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
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual float vfunc_17(int a1, int a2);
};

float BillboardQuadGroup::vfunc_17(int a1, int a2)
{
    return DAT_00763FFC;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_12 (0x006988A0, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns bit 2 of the flags byte at +0x16 of the object pointed to at +0x7C, or false when the pointer is null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006988A0.cpp --va 0x006988A0 --bin pc --match 'vfunc_12@BillboardQuadGroup@pure3d@@'
// bin: pc
// va: 0x006988A0
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to at +0x7C, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x0027C220 (xb_0027C220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_006988A0
{
    char m_pad00[0x16];
    unsigned char m_Bits01 : 2;
    unsigned char m_Bit2 : 1; // +0x16 bit 2
};

class BillboardQuadGroup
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
    virtual bool vfunc_12();
    char m_pad04[0x78];
    Shader_006988A0* m_Field7C; // +0x7C
};

bool BillboardQuadGroup::vfunc_12()
{
    if (m_Field7C)
        return m_Field7C->m_Bit2;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_03 (0x00698C90, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardQuadGroup::vfunc_03 (0x00698C90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006988C0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class BillboardQuadGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BillboardQuadGroup* vfunc_03(int a1);
};

BillboardQuadGroup* BillboardQuadGroup::vfunc_03(int a1)
{
    sub_006988C0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

