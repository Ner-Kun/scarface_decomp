// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::NISRenderable::vfunc_13 (0x00470550, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns a copy of the three-number vector at +0x84.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00470550.cpp --va 0x00470550 --bin pc --match 'vfunc_13@NISRenderable@renderer@@|vfunc_13@NISRenderable@renderer@'
// bin: pc
// va: 0x00470550
// what: Returns a copy of the three-number vector at +0x84.
// how: twin
// unit: byte twin of xb 0x00054FA0 (renderer::NISRenderable::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_00470550 { float x, y, z; };

class Class_00470550
{
public:
    Vector_00470550 sub_00470550();
    char m_pad00[0x84];
    Vector_00470550 m_Field84; // +0x84
};

Vector_00470550 Class_00470550::sub_00470550()
{
    return m_Field84;
}

// ============================================================================
// [VERIFIED] renderer::NISRenderable::vfunc_03 (0x00470630, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::NISRenderable::vfunc_03 (0x00470630, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00470580(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class NISRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISRenderable* vfunc_03(int a1);
};

NISRenderable* NISRenderable::vfunc_03(int a1)
{
    sub_00470580();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

