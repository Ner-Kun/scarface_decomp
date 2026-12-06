// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/OceanObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] OceanObject::vfunc_00 (0x001C8DF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns OceanObject's static class record (ConcreteClassRep<OceanObject>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// OceanObject::vfunc_00 (0x001C8DF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043949C[];

class OceanObject
{
public:
    virtual void* vfunc_00();
};

void* OceanObject::vfunc_00()
{
    return DAT_0043949C;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_64 (0x001C8E80, 78 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Gets the ocean's surface height at a position (0 when it has no water data) and returns a straight-up normal.
// ============================================================================
// bin: xb
// va: 0x001C8E80
// what: Gets the ocean's surface height at a position (0 when it has no water data) and returns a straight-up normal.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D664;
struct C_00260ac0 { double sub_00260AC0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_001C8E80(char* value, int unused, int value2, int value3, int obj, int obj2)
{
    double f;
    float f2;
    int ptr = *(int*)((char*)(int)value + 0xb0);
    if (ptr != 0) {
        f = (double)((C_00260ac0*)ptr)->sub_00260AC0((unsigned int)value2, (unsigned int)value3, (unsigned int)16);
        f2 = (float)0;
        *(float*)obj = (float)f;
    } else {
        f2 = (float)0;
        *(float*)obj = f2;
    }
    float f3 = DAT_0039D664;
    *(float*)obj2 = f2;
    *(float*)((char*)obj2 + 4) = f3;
    *(float*)((char*)obj2 + 8) = f2;
    return obj2;
}

// ============================================================================
// [VERIFIED] OceanObject::vfunc_01 (0x001C8FE0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001C8FE0.cpp --va 0x001C8FE0 --bin xb --match 'vfunc_01@OceanObject@@'
// bin: xb
// va: 0x001C8FE0
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003C3984[];
extern "C" void __cdecl sub_00027600(void* p);

class OceanObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual OceanObject* vfunc_01(unsigned int flags);
    void sub_0002A770();

    char m_pad04[0xAC];
    Child* m_child; // +0xB0
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
OceanObject* OceanObject::vfunc_01(unsigned int flags)
{
    *(void* volatile*)this = DAT_003C3984;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_0002A770();
    if (flags & 1)
        sub_00027600(this);
    return this;
}

