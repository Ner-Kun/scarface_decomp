// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, world/CollidableTemplate.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CollisionManager::CollidableTemplate::vfunc_03 (0x00014680, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollidableTemplate::vfunc_03 (0x00013AE0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00014680.cpp --va 0x00014680 --bin xb --match 'vfunc_03@CollidableTemplate@CollisionManager@@'
// bin: xb
// va: 0x00014680
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace CollisionManager {

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0037CDAC[];
extern "C" void __cdecl sub_001FCF60(void* p);

class CollidableTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CollidableTemplate* vfunc_03(unsigned int flags);
    void sub_001F7E30();

    char m_pad04[0x10];
    Child* m_child; // +0x14
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
CollidableTemplate* CollidableTemplate::vfunc_03(unsigned int flags)
{
    *(void* volatile*)this = DAT_0037CDAC;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_001F7E30();
    if (flags & 1)
        sub_001FCF60(this);
    return this;
}

}

