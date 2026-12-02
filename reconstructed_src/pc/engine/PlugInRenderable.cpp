// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PlugInRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::PlugInRenderable::vfunc_11 (0x00471310, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Calls virtual method slot 0 on the member pointer at +0x84 if it is non-null.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00471310.cpp --va 0x00471310 --bin pc --match 'vfunc_11@PlugInRenderable@renderer@@|vfunc_11@PlugInRenderable@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00471310
// what: Calls virtual method slot 0 on the member pointer at +0x84 if it is non-null.
// how: twin
// unit: same source as xb 0x00055C20 (renderer::PlugInRenderable::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field84
{
    virtual void vfunc_00();
};

namespace renderer {

class PlugInRenderable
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
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
};

void PlugInRenderable::vfunc_11()
{
    if (m_Field84) {
        m_Field84->vfunc_00();
    }
}

}

// ============================================================================
// [VERIFIED] renderer::PlugInRenderable::vfunc_03 (0x004713C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::PlugInRenderable::vfunc_03 (0x004713C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00471300(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class PlugInRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PlugInRenderable* vfunc_03(int a1);
};

PlugInRenderable* PlugInRenderable::vfunc_03(int a1)
{
    sub_00471300();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

