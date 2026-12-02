// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AddressObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AddressObject::vfunc_00 (0x0063EA40, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AddressObject::vfunc_00 (0x0063EA40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082F6A8[];

class AddressObject
{
public:
    virtual void* vfunc_00();
};

void* AddressObject::vfunc_00()
{
    return DAT_0082F6A8;
}

// ============================================================================
// [VERIFIED] AddressObject::vfunc_04 (0x0063EAB0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: AddressObject: runs the base step (0x2B700), then registers itself with the manager from 0x21F380: id +0x28, +0x0C, the key of type and lineOfSight.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0063EAB0.cpp --va 0x0063EAB0 --bin pc --match 'vfunc_04@AddressObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063EAB0
// what: AddressObject: runs the base step (0x2B700), then registers itself with the manager from 0x21F380: id +0x28, +0x0C, the key of type and lineOfSight.
// how: twin
// unit: same source as xb 0x0021F420 (xb_0021F420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" unsigned int __cdecl sub_006DC190(const char* name, int a2);

class AddressObject;

class Class_0063D020
{
public:
    void sub_0063D020(unsigned short id, AddressObject* object, int a3, unsigned int type, bool lineOfSight);
};

extern "C" Class_0063D020* __cdecl sub_0063E950();

class AddressObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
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
    sub_004444D0(a1);
    unsigned int type = sub_006DC190(m_type, 0);
    sub_0063E950()->sub_0063D020(m_Field28, this, GetField0C(), type, m_lineOfSight);
}

// ============================================================================
// [VERIFIED] AddressObject::vfunc_01 (0x0063EB60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AddressObject::vfunc_01 (0x0063EB60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0063EA50(void);
extern "C" void __cdecl sub_0043CE70(int);

class AddressObject
{
public:
    virtual void vfunc_00();
    virtual AddressObject* vfunc_01(int a1);
};

AddressObject* AddressObject::vfunc_01(int a1)
{
    sub_0063EA50();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

