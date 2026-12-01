// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/WakeRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::WakeRenderable::vfunc_03 (0x000603B0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_000603B0.cpp --va 0x000603B0 --bin xb --match 'vfunc_03@WakeRenderable@renderer@@'
// bin: xb
// va: 0x000603B0
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace renderer {

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003A17BC[];
extern "C" void __cdecl sub_0023F7A0(void* p);

class WakeRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual WakeRenderable* vfunc_03(unsigned int flags);
    void sub_00059290();

    char m_pad04[0x80];
    Child* m_child; // +0x84
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
WakeRenderable* WakeRenderable::vfunc_03(unsigned int flags)
{
    *(void* volatile*)this = DAT_003A17BC;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_00059290();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}

}

// ============================================================================
// [VERIFIED] renderer::WakeRenderable::vfunc_09 (0x00060490, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// renderer::WakeRenderable::vfunc_09 (0x00060490, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0005FEF0(int);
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
        return ((Object*)t1)->sub_0005FEF0(a1);
    }
L_18:
    return r_eax;
}

}

