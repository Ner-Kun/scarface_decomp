// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/OceanContainer.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::OceanContainer::vfunc_25 (0x00470800, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the constant 0x40000.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00470800.cpp --va 0x00470800 --bin pc --match sub_00470800
// bin: pc
// va: 0x00470800
// what: Returns the constant 0x40000.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

int __cdecl sub_00470800()
{
    return 0x40000;
}

// ============================================================================
// [VERIFIED] renderer::OceanContainer::vfunc_03 (0x00470990, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::OceanContainer::vfunc_03 (0x00470990, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004707E0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class OceanContainer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual OceanContainer* vfunc_03(int a1);
};

OceanContainer* OceanContainer::vfunc_03(int a1)
{
    sub_004707E0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

