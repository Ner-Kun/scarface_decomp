// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 7 functions matched (28.57%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::CharacterRenderable::vfunc_13 (0x0046C5F0, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns a copy of the three-number vector at +0xB0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046C5F0.cpp --va 0x0046C5F0 --bin pc --match 'vfunc_13@CharacterRenderable@renderer@@|vfunc_13@CharacterRenderable@renderer@'
// bin: pc
// va: 0x0046C5F0
// what: Returns a copy of the three-number vector at +0xB0.
// how: twin
// unit: byte twin of xb 0x00050D70 (renderer::CharacterRenderable::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_0046C5F0 { float x, y, z; };

class Class_0046C5F0
{
public:
    Vector_0046C5F0 sub_0046C5F0();
    char m_pad00[0xB0];
    Vector_0046C5F0 m_FieldB0; // +0xB0
};

Vector_0046C5F0 Class_0046C5F0::sub_0046C5F0()
{
    return m_FieldB0;
}

// ============================================================================
// [VERIFIED] renderer::CharacterRenderable::vfunc_03 (0x0046CA60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::CharacterRenderable::vfunc_03 (0x0046CA60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0046C860(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class CharacterRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CharacterRenderable* vfunc_03(int a1);
};

CharacterRenderable* CharacterRenderable::vfunc_03(int a1)
{
    sub_0046C860();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

