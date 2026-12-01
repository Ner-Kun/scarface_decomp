// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/DecalRenderable.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_11 (0x00051810, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// renderer::DecalRenderable::vfunc_11 (0x00051810, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
{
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
    virtual void vfunc_10(int, int);
};

namespace renderer {

class DecalRenderable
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

void DecalRenderable::vfunc_11()
{
    m_Field84->vfunc_10(0, 0);
}

}

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_03 (0x00053380, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00053380.cpp --va 0x00053380 --bin xb --match 'vfunc_03@DecalRenderable@renderer@@'
// bin: xb
// va: 0x00053380
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace renderer {

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003A08DC[];
extern "C" void __cdecl sub_0023F7A0(void* p);

class DecalRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DecalRenderable* vfunc_03(unsigned int flags);
    void sub_00059290();

    char m_pad04[0x80];
    Child* m_child; // +0x84
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
DecalRenderable* DecalRenderable::vfunc_03(unsigned int flags)
{
    *(void* volatile*)this = DAT_003A08DC;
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
// [VERIFIED] renderer::DecalRenderable::vfunc_09 (0x000533C0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_00051590 with the argument.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_000533C0.cpp --va 0x000533C0 --bin xb --match 'sub_000533C0'
// bin: xb
// va: 0x000533C0
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_00051590 with the argument.
// unit: twin of 0x00053400 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object_000533C0
{
    void sub_00051590(int a1);
};

class Class_000533C0
{
public:
    void sub_000533C0(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_000533C0::sub_000533C0(int a1)
{
    ((Object_000533C0*)*(int*)*(int*)(m_Field84 + 68))->sub_00051590(a1);
}

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_13 (0x00058500, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::DecalRenderable::vfunc_13 (Proto 0x0004EA60), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00058500
// what: Returns a copy of a three-number vector kept in an object.
// tool: Claude Opus 5.5 (transplanted from xb:0x000E7920, nearest by portal/tools/similar.py)
// sub_00058500 (0x00058500, 30 bytes)

struct Struct_00058500
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_00058500
{
public:
    Struct_00058500 sub_00058500() const;

    char m_pad00[0x44];
    Struct_00058500 m_Field44; // +0x44
};

// Returns the stored vector by value.
Struct_00058500 Class_00058500::sub_00058500() const
{
    return m_Field44;
}

