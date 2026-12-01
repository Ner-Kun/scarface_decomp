// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/SkidmarkRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::SkidmarkRenderable::vfunc_03 (0x0005B610, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0005B610.cpp --va 0x0005B610 --bin xb --match 'vfunc_03@SkidmarkRenderable@renderer@@'
// bin: xb
// va: 0x0005B610
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace renderer {

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003A11E4[];
extern "C" void __cdecl sub_0023F7A0(void* p);

class SkidmarkRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SkidmarkRenderable* vfunc_03(unsigned int flags);
    void sub_00059290();

    char m_pad04[0x80];
    Child* m_child; // +0x84
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
SkidmarkRenderable* SkidmarkRenderable::vfunc_03(unsigned int flags)
{
    *(void* volatile*)this = DAT_003A11E4;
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
// [VERIFIED] renderer::SkidmarkRenderable::vfunc_09 (0x0005B650, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_0005A7C0 with the argument.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0005B650.cpp --va 0x0005B650 --bin xb --match 'sub_0005B650'
// bin: xb
// va: 0x0005B650
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_0005A7C0 with the argument.
// unit: twin of 0x00053400 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object_0005B650
{
    void sub_0005A7C0(int a1);
};

class Class_0005B650
{
public:
    void sub_0005B650(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0005B650::sub_0005B650(int a1)
{
    ((Object_0005B650*)*(int*)*(int*)(m_Field84 + 68))->sub_0005A7C0(a1);
}

