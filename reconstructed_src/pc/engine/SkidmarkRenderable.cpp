// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SkidmarkRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::SkidmarkRenderable::vfunc_03 (0x00476B80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::SkidmarkRenderable::vfunc_03 (0x00476B80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00476410(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class SkidmarkRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SkidmarkRenderable* vfunc_03(int a1);
};

SkidmarkRenderable* SkidmarkRenderable::vfunc_03(int a1)
{
    sub_00476410();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] renderer::SkidmarkRenderable::vfunc_09 (0x00476BA0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::DecalRenderable::vfunc_09 (0x000533C0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00476BA0.cpp --va 0x00476BA0 --bin xb --match 'sub_00476BA0'
// bin: xb
// va: 0x00476BA0
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_00475F70 with the argument.
// unit: twin of 0x00053400 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object_00476BA0
{
    void sub_00475F70(int a1);
};

class Class_00476BA0
{
public:
    void sub_00476BA0(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_00476BA0::sub_00476BA0(int a1)
{
    ((Object_00476BA0*)*(int*)*(int*)(m_Field84 + 68))->sub_00475F70(a1);
}

