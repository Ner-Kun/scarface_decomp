// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ShadowRenderable.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::ShadowRenderable::vfunc_09 (0x000595B0, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// renderer::ShadowRenderable::vfunc_09 (0x000595B0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0041D96E;
extern "C" int __cdecl sub_000585D0(void);

namespace renderer {

class ShadowRenderable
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
    virtual void vfunc_09(int a1);
    char m_pad04[0x80];
    bool m_Field84; // +0x84
};

void ShadowRenderable::vfunc_09(int a1)
{
    int r_eax;

    r_eax = m_Field84;
    if ((unsigned char)r_eax) {
        r_eax = DAT_0041D96E;
        if (!((unsigned char)r_eax)) goto L_18;
    }
    r_eax = sub_000585D0();
L_18:
    return;
}

}

// ============================================================================
// [VERIFIED] renderer::ShadowRenderable::vfunc_03 (0x00059720, 88 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: sets the vtable, releases the objects at +0x90 and +0x94, runs the base destructor (0x59290) and frees on request.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00059720.cpp --va 0x00059720 --bin xb --match 'vfunc_03@ShadowRenderable@renderer@'
// bin: xb
// va: 0x00059720
// what: Deleting destructor: sets the vtable, releases the objects at +0x90 and +0x94, runs the base destructor (0x59290) and frees on request.
// unit: twin of 0x000E6400 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A101C[];   // this class's vtable
extern "C" void __cdecl sub_0023F7A0(void* p);   // frees memory

class Object
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

namespace renderer {

class ShadowRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ShadowRenderable* vfunc_03(int flags);
    void sub_00059290();         // the base class destructor
    char m_pad04[0x8C];
    Object* m_Field90;   // +0x90
    Object* m_Field94;   // +0x94
};

ShadowRenderable* ShadowRenderable::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003A101C;
    Release(m_Field90);
    Release(m_Field94);
    sub_00059290();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}

