// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AirplaneFlapControlBehaviour.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AirplaneFlapControlBehaviour::vfunc_00 (0x001D3560, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AirplaneFlapControlBehaviour::vfunc_00 (0x0020E630), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_001D3560.cpp --va 0x001D3560 --bin xb --match 'vfunc_00@AirplaneFlapControlBehaviour@@'
// bin: xb
// va: 0x001D3560
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003A7D6C[];
extern "C" void __cdecl sub_00025160(void* p);

class AirplaneFlapControlBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual AirplaneFlapControlBehaviour* vfunc_00(unsigned int flags);
    void sub_0009EC50();

    Child* m_child; // +0x04
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
AirplaneFlapControlBehaviour* AirplaneFlapControlBehaviour::vfunc_00(unsigned int flags)
{
    *(void* volatile*)this = DAT_003A7D6C;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_0009EC50();
    if (flags & 1)
        sub_00025160(this);
    return this;
}

