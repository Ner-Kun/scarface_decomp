// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, world/StatePropWaterCollisionTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_00 (0x001F2030, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns StatePropWaterCollisionTemplate's static class record (ConcreteClassRep<StatePropWaterCollisionTemplate>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropWaterCollisionTemplate::vfunc_00 (0x001F2030, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043E714[];

class StatePropWaterCollisionTemplate
{
public:
    virtual void* vfunc_00();
};

void* StatePropWaterCollisionTemplate::vfunc_00()
{
    return DAT_0043E714;
}

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_01 (0x001F21F0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: StatePropWaterCollisionTemplate's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropWaterCollisionTemplate::vfunc_01 (0x001F21F0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003C9F04[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0020C490(void);

class StatePropWaterCollisionTemplate
{
public:
    virtual void vfunc_00();
    virtual StatePropWaterCollisionTemplate* vfunc_01(int a1);
};

StatePropWaterCollisionTemplate* StatePropWaterCollisionTemplate::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003C9F04;
    sub_0020C490();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] StatePropWaterCollisionTemplate::vfunc_04 (0x001F2220, 83 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: StatePropWaterCollisionTemplate: base step; points handle +0x30 at the ExplosionTemplate named by SplashTemplate, or at nothing when the name is empty.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001F2220.cpp --va 0x001F2220 --bin xb --match 'vfunc_04@StatePropWaterCollisionTemplate@'
// bin: xb
// va: 0x001F2220
// what: StatePropWaterCollisionTemplate: base step; points handle +0x30 at the ExplosionTemplate named by SplashTemplate, or at nothing when the name is empty.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class ExplosionTemplate : public ScriptObject
{
public:

};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" ExplosionTemplate* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
    int m_Field00;
};

class StatePropWaterCollisionTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x2C];
    Class_00098B90 m_Field30;       // +0x30
    const char* m_SplashTemplate;   // +0x34
};

void StatePropWaterCollisionTemplate::vfunc_04(int a1)
{
    sub_0002B700(a1);
    if (m_SplashTemplate && *m_SplashTemplate) {
        ScriptObject* object = sub_0002B770(m_SplashTemplate, 0);
        m_Field30.sub_00098B90(dynamic_cast<ExplosionTemplate*>(object));
    } else {
        m_Field30.sub_00098B90(0);
    }
}

