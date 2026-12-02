// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DecalPrimitive.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::vfunc_07 (0x0046D110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the constant 0x400000.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046D110.cpp --va 0x0046D110 --bin pc --match sub_0046D110
// bin: pc
// va: 0x0046D110
// what: Returns the constant 0x400000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0046D110()
{
    return 0x400000;
}

// ============================================================================
// [VERIFIED] renderer::DecalPrimitive::vfunc_03 (0x0046D840, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::DecalPrimitive::vfunc_03 (0x0046D840, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0046CE60(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class DecalPrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DecalPrimitive* vfunc_03(int a1);
};

DecalPrimitive* DecalPrimitive::vfunc_03(int a1)
{
    sub_0046CE60();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

