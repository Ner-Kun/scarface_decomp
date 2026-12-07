// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/BillboardObjectLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BillboardObjectLoader::vfunc_03 (0x006987F0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::AnimationLoader::vfunc_03 (PC 0x0066EFF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardObjectLoader::vfunc_03 (PC 0x006987F0, 56 bytes)
// Scalar deleting destructor of the animation loader, written out by hand: drops the object
// it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0)
// and returns it.

extern "C" char DAT_0073523C[];   // base-class table
extern "C" char DAT_0076AFBC[];   // BillboardObjectLoader table
extern "C" void __cdecl sub_006E9810(void* p);   // library operator delete

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class BillboardObjectLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BillboardObjectLoader* vfunc_03(int flags);
    char m_pad04[0x10];
    core::IRefCount* m_Field14;   // +0x14
};

BillboardObjectLoader* BillboardObjectLoader::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_0076AFBC;
    Release(m_Field14);
    *(int*)this = (int)DAT_0073523C;
    if (flags & 1) {
        sub_006E9810(this);
    }
    return this;
}

}

