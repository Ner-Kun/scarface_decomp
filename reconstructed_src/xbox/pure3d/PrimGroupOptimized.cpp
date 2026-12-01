// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/PrimGroupOptimized.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupOptimized::vfunc_03 (0x00294140, 85 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: sets the vtable, releases +0x4C, sets the base vtable, releases +0x38, runs the base destructor (0x25D0C0), frees on request.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00294140.cpp --va 0x00294140 --bin xb --match 'vfunc_03@PrimGroupOptimized@pure3d@'
// bin: xb
// va: 0x00294140
// what: Deleting destructor: sets the vtable, releases +0x4C, sets the base vtable, releases +0x38, runs the base destructor (0x25D0C0), frees on request.
// unit: twin of 0x00254CD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8DB4[];   // this class's vtable
extern "C" char DAT_003D8D54[];   // the base class's vtable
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

namespace pure3d {

class PrimGroupOptimized
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupOptimized* vfunc_03(int flags);
    void sub_0025D0C0();         // the base class destructor
    char m_pad04[0x34];
    Object* m_Field38;   // +0x38
    char m_pad3C[0x10];
    Object* m_Field4C;   // +0x4C
};

PrimGroupOptimized* PrimGroupOptimized::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003D8DB4;
    Release(m_Field4C);
    *(int*)this = (int)DAT_003D8D54;
    Release(m_Field38);
    sub_0025D0C0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}

