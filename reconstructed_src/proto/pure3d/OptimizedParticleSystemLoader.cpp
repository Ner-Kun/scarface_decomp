// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/OptimizedParticleSystemLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::OptimizedParticleSystemLoader::vfunc_03 (0x00222B60, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::AnimationLoader::vfunc_03 (PC 0x0066EFF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::OptimizedParticleSystemLoader::vfunc_03 (PC 0x00222B60, 56 bytes)
// Scalar deleting destructor of the animation loader, written out by hand: drops the object
// it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0)
// and returns it.

extern "C" char DAT_0037D85C[];   // base-class table
extern "C" char DAT_003AF974[];   // OptimizedParticleSystemLoader table
extern "C" void __cdecl sub_001FCF60(void* p);   // library operator delete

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

class OptimizedParticleSystemLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual OptimizedParticleSystemLoader* vfunc_03(int flags);
    char m_pad04[0x10];
    core::IRefCount* m_Field14;   // +0x14
};

OptimizedParticleSystemLoader* OptimizedParticleSystemLoader::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003AF974;
    Release(m_Field14);
    *(int*)this = (int)DAT_0037D85C;
    if (flags & 1) {
        sub_001FCF60(this);
    }
    return this;
}

}

