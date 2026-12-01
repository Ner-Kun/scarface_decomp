// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AddressObject.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AddressObject::vfunc_00 (0x0021F410, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AddressObject's static class record (ConcreteClassRep<AddressObject>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AddressObject::vfunc_00 (0x0021F410, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0044D87C[];

class AddressObject
{
public:
    virtual void* vfunc_00();
};

void* AddressObject::vfunc_00()
{
    return DAT_0044D87C;
}

// ============================================================================
// [VERIFIED] AddressObject::vfunc_04 (0x0021F420, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: AddressObject: runs the base step (0x2B700), then registers itself with the manager from 0x21F380: id +0x28, +0x0C, the key of type and lineOfSight.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0021F420.cpp --va 0x0021F420 --bin xb --match 'vfunc_04@AddressObject@'
// bin: xb
// va: 0x0021F420
// what: AddressObject: runs the base step (0x2B700), then registers itself with the manager from 0x21F380: id +0x28, +0x0C, the key of type and lineOfSight.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" unsigned int __cdecl sub_00243FA0(const char* name, int a2);

class AddressObject;

class Class_0021DA80
{
public:
    void sub_0021DA80(unsigned short id, AddressObject* object, int a3, unsigned int type, bool lineOfSight);
};

extern "C" Class_0021DA80* __cdecl sub_0021F380();

class AddressObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    int GetField0C() { return m_Field0C; }
    char m_pad04[0x08];
    int m_Field0C;              // +0x0C
    char m_pad10[0x10];
    const char* m_type;         // +0x20
    bool m_lineOfSight;         // +0x24
    char m_pad25[0x03];
    unsigned short m_Field28;   // +0x28
};

void AddressObject::vfunc_04(int a1)
{
    sub_0002B700(a1);
    unsigned int type = sub_00243FA0(m_type, 0);
    sub_0021F380()->sub_0021DA80(m_Field28, this, GetField0C(), type, m_lineOfSight);
}

