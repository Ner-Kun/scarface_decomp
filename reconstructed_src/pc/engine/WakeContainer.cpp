// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WakeContainer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::WakeContainer::vfunc_25 (0x0047AAC0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the constant 0x100000.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047AAC0.cpp --va 0x0047AAC0 --bin pc --match sub_0047AAC0
// bin: pc
// va: 0x0047AAC0
// what: Returns the constant 0x100000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_0047AAC0()
{
    return 0x100000;
}

// ============================================================================
// [VERIFIED] renderer::WakeContainer::vfunc_03 (0x0047AED0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::WakeContainer::vfunc_03 (0x0047AED0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047AAB0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class WakeContainer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual WakeContainer* vfunc_03(int a1);
};

WakeContainer* WakeContainer::vfunc_03(int a1)
{
    sub_0047AAB0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

