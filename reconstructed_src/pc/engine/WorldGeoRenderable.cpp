// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WorldGeoRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::WorldGeoRenderable::vfunc_15 (0x004714E0, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004714E0.cpp --va 0x004714E0 --bin pc --match 'vfunc_15@WorldGeoRenderable@renderer@@|vfunc_15@WorldGeoRenderable@renderer@'
// bin: pc
// va: 0x004714E0
// unit: byte twin of xb 0x00055E80 (renderer::WorldGeoRenderable::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::WorldGeoRenderable::vfunc_15 (0x00055E80, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace renderer {

class WorldGeoRenderable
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
    virtual bool vfunc_15(int a1);
    char m_pad04[0x80];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
    unsigned char m_Field90_bit0 : 1; // +0x90, bit 0
};

bool WorldGeoRenderable::vfunc_15(int a1)
{
    *(int*)a1 = m_Field84;
    *(int*)(a1 + 4) = m_Field88;
    *(int*)(a1 + 8) = m_Field8C;
    return m_Field90_bit0;
}

}

// ============================================================================
// [VERIFIED] renderer::WorldGeoRenderable::vfunc_03 (0x00471D60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::WorldGeoRenderable::vfunc_03 (0x00471D60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00471A70(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class WorldGeoRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual WorldGeoRenderable* vfunc_03(int a1);
};

WorldGeoRenderable* WorldGeoRenderable::vfunc_03(int a1)
{
    sub_00471A70();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

