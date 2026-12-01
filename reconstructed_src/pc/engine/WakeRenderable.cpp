// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WakeRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::WakeRenderable::vfunc_03 (0x0047B5C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::WakeRenderable::vfunc_03 (0x0047B5C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047AEF0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class WakeRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual WakeRenderable* vfunc_03(int a1);
};

WakeRenderable* WakeRenderable::vfunc_03(int a1)
{
    sub_0047AEF0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] renderer::WakeRenderable::vfunc_09 (0x0047B660, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::WakeRenderable::vfunc_09 (0x00060490), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::WakeRenderable::vfunc_09 (0x0047B660, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0047B060(int);
};

namespace renderer {

class WakeRenderable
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
    virtual int vfunc_09(int a1);
    char m_pad04[0x80];
    int m_Field84; // +0x84
};

int WakeRenderable::vfunc_09(int a1)
{
    int r_eax, t1;

    r_eax = m_Field84;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 68);
        t1 = *(int*)r_eax;
        if (!*(int*)r_eax) goto L_18;
        return ((Object*)t1)->sub_0047B060(a1);
    }
L_18:
    return r_eax;
}

}

